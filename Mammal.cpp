//
// Created by sraga on 02/12/2025.
//

#include "Mammal.h"
#include <iostream>
using namespace std;

Mammal::Mammal() :
Animal(), furColor("None") {}

Mammal::Mammal(string name, string color, string diet,
               string habitat, std::string sounds, bool isPet,
               int age, double weight, double height,
               std::string furColor)
: Animal(name, color, diet, habitat, sounds, isPet, age, weight, height),
      furColor(furColor)
{
}

Mammal::Mammal(const Mammal& other)
    : Animal(other), furColor(other.furColor)
{
}

Mammal::~Mammal() {}

void Mammal::printInfo() const {
    cout << "Animal of type Mammal:" << endl;
    cout << "Name : " << name << endl;
    cout << "Color : " << color << endl;
    cout << "Fur Color : " << furColor << endl;
    cout << "Diet : " << diet << endl;
    cout << "Habitat : " << habitat << endl;
    cout << "Age : " << age << "'s old" << endl;
    if (isPet) cout << "This animal is a pet" << endl;
    else       cout << "This animal is not a pet" << endl;

    cout << "Weight : " << weight << "kg" << endl;
    cout << "Height : " << height << "cm" << endl;
}

string Mammal::getFurColor() const { return furColor; }
void Mammal::setFurColor(const string& val) { furColor = val; }