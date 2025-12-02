//
// Created by sraga on 02/12/2025.
//

#include "Reptile.h"
#include <iostream>

using namespace std;


Reptile::Reptile() :
Animal(), scalePattern("None") {}


Reptile::Reptile(string name, string color, string diet,
                 string habitat, string sounds, bool isPet,
                 int age, double weight, double height,
                 string scalePattern)
    : Animal(name, color, diet, habitat, sounds, isPet, age, weight, height),
      scalePattern(scalePattern)
{
}

Reptile::Reptile(const Reptile& other)
    : Animal(other), scalePattern(other.scalePattern)
{
}

Reptile::~Reptile() {}


void Reptile::printInfo() const {
    cout << "Animal of type Reptile:" << endl;
    cout << "Name : " << name << endl;
    cout << "Color : " << color << endl;
    cout << "Scale Pattern : " << scalePattern << endl;
    cout << "Diet : " << diet << endl;
    cout << "Habitat : " << habitat << endl;
    cout << "Age : " << age << "'s old" << endl;
    if (isPet) cout << "This animal is a pet" << endl;
    else       cout << "This animal is not a pet" << endl;
    cout << "Weight : " << weight << "kg" << endl;
    cout << "Height : " << height << "cm" << endl;
}

string Reptile::getScalePattern() const { return scalePattern; }
void Reptile::setScalePattern(const string& p) { scalePattern = p; }