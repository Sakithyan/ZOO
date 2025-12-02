//
// Created by sraga on 02/12/2025.
//

#ifndef ZOO_H
#define ZOO_H
#include<string>
#include <iostream>
#include<vector>
#include "Animal.h"
using namespace std;


class Zoo :public Animal{
protected:
    string name;//Nom du Zoo
    static int MAX_CAPACITY;//la capacite maximale du ZOO
    vector<Animal*>animals;
public:
    Zoo();
    Zoo(string name);
    Zoo(const Zoo& other);
    ~Zoo();

    void addAnimal(Animal* animal);
    void listAnimals() const;
    int searchAnimalByName(string name) const;
    void removeAnimalByName(string name);
    double averageAgeForType(string type) const;


    //4
    string predictTypeWithKNN(Animal* animalToPredict, int k, string type_data);

    string getName() const;
    void setName(string name);
    int getCurrentSize() const;






};


#endif