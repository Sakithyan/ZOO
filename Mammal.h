//
// Created by sraga on 02/12/2025.
//

#ifndef AMMAL_H
#define MAMMAL_H
#include <iostream>
#include <string>
#include "Animal.h"
using namespace std;

class Mammal : public Animal {
protected:
    string furColor;//couleur de la fourrure
public:
    Mammal();
    Mammal(string name, string color, string diet,
           string habitat, string sounds, bool isPet,
           int age, double weight, double height,
           string furColor);
    Mammal(const Mammal& other);
    virtual ~Mammal();
    virtual void printInfo() const override;
    string getFurColor() const;
    void setFurColor(const std::string& val);

};
#endif