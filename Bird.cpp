//
// Created by sraga on 02/12/2025.
//

#include "Bird.h"
#include "Animal.h"
#include <iostream>
using namespace std;

Bird::Bird() : Animal(), wingspan(0.0) {}
Bird::Bird(string name, string color, string diet,
           string habitat, string sounds, bool isPet,
           int age, double weight, double height,
           double wingspan)
    : Animal(name, color, diet, habitat, sounds, isPet, age, weight, height),
      wingspan(wingspan)
{
}
Bird::Bird(const Bird& other)
    : Animal(other), wingspan(other.wingspan)
{
}
Bird::~Bird() {}
void Bird::printInfo() const {
    cout << "Animal of type Bird:" << endl;
    cout << "Name : " << name << endl;
    cout << "Color : " << color << endl;
    cout << "Wingspan : " << wingspan << "m" << endl;
    cout << "Diet : " << diet << endl;
    cout << "Habitat : " << habitat << endl;
    cout << "Age : " << age << "'s old" << endl;
    if (isPet) cout << "This animal is a pet" << endl;
    else       cout << "This animal is not a pet" << endl;
    cout << "Weight : " << weight << "kg" << endl;
    cout << "Height : " << height << "cm" << endl;
}

double Bird::getWingspan() const { return wingspan; }
void Bird::setWingspan(double w) { wingspan = w; }