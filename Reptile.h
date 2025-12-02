//
// Created by sraga on 02/12/2025.
//

#ifndef REPTILE_H
#define REPTILE_H
#include "Animal.h"
#include <string>

class Reptile:public Animal{
protected:
    string scalePattern;//Motif d'écailles du reptile
public:
    Reptile();
    Reptile(std::string name, std::string color, std::string diet,
            std::string habitat, std::string sounds, bool isPet,
            int age, double weight, double height,
            std::string scalePattern);
    Reptile(const Reptile& other);
    virtual ~Reptile();
    virtual void printInfo() const override;

    string getScalePattern() const;
    void setScalePattern(const string& pattern);
};


#endif //TP_ZOO_REPTILE_H