//
// Created by sraga on 02/12/2025.
//

#ifndef BIRD_H
#define BIRD_H
#include "Animal.h"
#include <iostream>

class Bird:public Animal {
protected:
    double wingspan; //envergure
public:
    Bird();
    Bird(string name, string color, string diet,
         string habitat, string sounds, bool isPet,
         int age, double weight, double height,
         double wingspan);
    Bird(const Bird& other);
    virtual ~Bird();
    virtual void printInfo() const override;

    double getWingspan() const;
    void setWingspan(double w);

};


#endif