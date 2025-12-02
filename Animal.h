//
// Created by sraga on 02/12/2025.
//

#ifndef ANIMAL_H
#define ANIMAL_H
#include<string>
#include <iostream>
using namespace std;

class Animal {
protected:
    string name;//nom animal
    string color;//couleur animal
    string diet;//regime alimentaire animal
    string habitat;//habitat animal
    string sounds;//son animal
    bool isPet;//si animal considéré comme animal de compagnie
    int age;//son age
    double weight;//son poids
    double height;//sa taille
public:
    Animal();
    Animal(string name,string color,string diet,string habitat,string sounds,
        bool isPet,int age,double weight,double height);
    Animal(const Animal& other);
    virtual ~Animal();

    void make_sound()const;
    virtual void printInfo() const;

    string getName()const;
    void setName(const string& name);
    string getColor()const;
    void setColor(const string& color);
    string getDiet()const;
    void setDiet(const string& diet);
    string getHabitat()const;
    void setHabitat(const string& habitat);
    string getSounds()const;
    void setSounds(const string& sounds);
    bool getIsPet()const;
    void setIsPet(bool isPet);
    int getAge()const;
    void setAge(int age);
    double getWeight()const;
    void setWeight(double weight);
    double getHeight()const;
    void setHeight(double height);


};

#endif