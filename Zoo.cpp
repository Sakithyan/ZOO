//
// Created by sraga on 02/12/2025.
//

#include "Zoo.h"
#include <algorithm> // Pour lower_bound
#include <iostream>
#include "Mammal.h"
#include "Bird.h"
#include "Reptile.h"
#include "KNNDouble.h"
#include "KNNString.h"
#include <map>

using namespace std;
int Zoo::MAX_CAPACITY = 10;

Zoo::Zoo():
name("Zoo Inconnu"){}

Zoo::Zoo(string name):
name(name){}

Zoo::Zoo(const Zoo& other) :
name(other.name) {
    this->animals = other.animals;
}

Zoo::~Zoo() {
    for (Animal* a : animals) {
    }
    animals.clear();
}

void Zoo::addAnimal(Animal* animal) {
    if (animals.size() >= MAX_CAPACITY) {
        cout << "Erreur : Le Zoo est plein !" << endl;
        return;
    }
    // lower_bound cherche le premier élément qui n'est PAS plus petit que 'animal' (selon le nom).
    // Cela nous donne la position exacte où insérer pour garder la liste triée.
    auto it = lower_bound(animals.begin(), animals.end(), animal,
        [](Animal* a, Animal* b) {
            return a->getName() < b->getName();
        }
    );
    animals.insert(it, animal);
}

void Zoo::listAnimals() const {
    cout << "Liste des animaux du " << name << " :" << endl;
    for (const auto& animal : animals) {
        animal->printInfo();
        cout << "  " << endl;
    }
}
// Complexité : O(log n) grâce à la recherche dichotomique
int Zoo::searchAnimalByName(string name) const {
    // std::lower_bound utilise une recherche dichotomique.
    // on divise l'intervalle de recherche par 2 à chaque étape.
    auto it = std::lower_bound(animals.begin(), animals.end(), name,
        [](Animal* a, const string& val) {
            return a->getName() < val;
        }
    );
    // lower_bound retourne un itérateur vers le premier élément >= name.
    // On doit vérifier si on n'est pas à la fin ET si c'est bien égal à "name".
    if (it != animals.end() && (*it)->getName() == name) {
        return std::distance(animals.begin(), it);
    }
    return -1; // Pas trouvé
}

void Zoo::removeAnimalByName(string name) {
    int index = searchAnimalByName(name);
    if (index != -1) {
        // On l'enlève du vecteur
        animals.erase(animals.begin() + index);
        cout << "Animal '" << name << "' retire du Zoo." << endl;
    } else {
        cout << "Impossible de retirer : '" << name << "' n'existe pas." << endl;
    }
}

double Zoo::averageAgeForType(string type) const {
    double totalAge = 0;
    int count = 0;

    for (Animal* animal : animals) {
        bool match = false;

        //On utilise dynamic_cast pour savoir le type
        // pour vérifier "est-ce que ce pointeur Animal est en fait un Mammal ?"
        if (type == "Mammal" && dynamic_cast<Mammal*>(animal)) match = true;
        else if (type == "Bird" && dynamic_cast<Bird*>(animal)) match = true;
        else if (type == "Reptile" && dynamic_cast<Reptile*>(animal)) match = true;

        if (match) {
            totalAge += animal->getAge();
            count++;
        }
    }
    if (count == 0) return 0.0;
    return totalAge / count;
}

string Zoo::getName() const { return name; }
void Zoo::setName(string n) { name = n; }
int Zoo::getCurrentSize() const { return animals.size(); }

//Partie 4

string Zoo::predictTypeWithKNN(Animal* animalToPredict, int k, string typeInfo) {
    vector<int> neighborsIndices;
    if (typeInfo == "numerical") {
        vector<pair<double, double>> trainData;
        for (Animal* a : animals) {
            trainData.push_back({ a->getWeight(), a->getHeight() });
        }

        // 2. Préparation de la variable 'target' (L'animal inconnu)
        pair<double, double> target = { animalToPredict->getWeight(), animalToPredict->getHeight() };

        // 3. Appel de l'algo KNN
        KNNDouble knn(k);
        neighborsIndices = knn.findNearestNeighbours(trainData, target);
    }
    else if (typeInfo == "categorical") {
        vector<vector<string>> trainData;

        for (Animal* a : animals) {
            vector<string> features;
            features.push_back(a->getColor());
            features.push_back(a->getDiet());
            features.push_back(a->getHabitat());
            features.push_back(a->getSounds());
            trainData.push_back(features);
        }
        vector<string> target;
        target.push_back(animalToPredict->getColor());
        target.push_back(animalToPredict->getDiet());
        target.push_back(animalToPredict->getHabitat());
        target.push_back(animalToPredict->getSounds());
        KNNString knn(k);
        neighborsIndices = knn.findNearestNeighbours(trainData, target);
    }
    else {
        return "Error: Unknown typeInfo";
    }

    map<string, int> votes;
    votes["Mammal"] = 0;
    votes["Bird"] = 0;
    votes["Reptile"] = 0;

    for (int idx : neighborsIndices) {
        Animal* neighbor = animals[idx];
        if (dynamic_cast<Mammal*>(neighbor)) {
            votes["Mammal"]++;
        } else if (dynamic_cast<Bird*>(neighbor)) {
            votes["Bird"]++;
        } else if (dynamic_cast<Reptile*>(neighbor)) {
            votes["Reptile"]++;
        }
    }

    string winner = "Unknown";
    int maxVotes = -1;
    for (auto const& [type, count] : votes) {
        if (count > maxVotes) {
            maxVotes = count;
            winner = type;
        }
    }

    return winner;
}