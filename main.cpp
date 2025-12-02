#include <iostream>
#include "Animal.h"
#include "Mammal.h"
#include "Zoo.h"
#include "Reptile.h"
#include "Bird.h"
#include "KNNDouble.h"
#include "KNNString.h"


using namespace std;

int main() {

    // Partie 1 :
    Animal flash("Flash", "black", "Carnivore", "Mountains", "Grrr", false, 9, 9.9, 1.8);
    flash.printInfo();
    cout << endl;

    Mammal leo("Leo", "Golden", "Carnivore", "Grassland", "Roar", false, 5, 180.5, 3.5, "Tawny");
    leo.printInfo();
    cout << endl;

    // Partie 2
    Zoo myZoo("Safari Park");

    // Création des animaux
    Mammal* m1 = new Mammal("Simba", "Gold", "Carnivore", "Savannah", "Roar", false, 5, 150, 120, "Gold");
    Bird* b1 = new Bird("Zazu", "Blue", "Omnivore", "Savannah", "Chirp", false, 10, 0.5, 20, 0.3);
    Reptile* r1 = new Reptile("Kaa", "Green", "Carnivore", "Jungle", "Hiss", false, 15, 50, 600, "Scales");
    Mammal* m2 = new Mammal("Bambi", "Brown", "Herbivore", "Forest", "Mute", false, 1, 15, 50, "Brown");

    cout << "Ajout et Tri:" << endl;
    myZoo.addAnimal(m1);
    myZoo.addAnimal(b1);
    myZoo.addAnimal(r1);
    myZoo.addAnimal(m2);

    myZoo.listAnimals();

    cout << endl << "Recherche:" << endl;
    int index = myZoo.searchAnimalByName("Simba");
    if (index != -1) cout << "Simba trouve a l'index : " << index << endl;
    else cout << "Simba non trouve" << endl;

    cout << endl << "Suppression:" << endl;
    myZoo.removeAnimalByName("Kaa");
    myZoo.listAnimals();

    cout << endl << "Moyenne d'age:" << endl;
    cout << "Moyenne age Mammiferes : " << myZoo.averageAgeForType("Mammal") << " ans" << endl;
    cout << "Moyenne age Oiseaux : " << myZoo.averageAgeForType("Bird") << " ans" << endl;

    //  Partie 3
    cout << endl << "Tests Unitaires KNN :" << endl;

    KNNDouble knnD(1);
    pair<double, double> p1 = {10, 10};
    pair<double, double> p2 = {12, 12};
    cout << "Distance Euclidienne : " << knnD.similarityMeasure(p1, p2) << endl;

    KNNString knnS(1);
    vector<string> v1 = {"Green", "Carnivore", "Jungle", "Hiss"};
    vector<string> v2 = {"Green", "Omnivore", "Jungle", "Hiss"};
    cout << "Distance Levenshtein : " << knnS.similarityMeasure(v1, v2) << endl;

    // Partie 4
    cout << endl << "Prediction KNN dans le Zoo:" << endl;
    // Animal inconnu (Lourd et grand -> devrait être proche de Simba)
    Animal* unknown = new Animal("Unknown", "Gold", "?", "?", "?", false, 0, 160.0, 115.0);

    string pred = myZoo.predictTypeWithKNN(unknown, 1, "numerical");
    cout << "Prediction pour 160kg/115cm : " << pred << endl;

    delete unknown;

    return 0;

}