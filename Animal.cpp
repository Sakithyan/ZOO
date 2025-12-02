//
// Created by sraga on 02/12/2025.
//

#include <iostream>
#include "Animal.h"



// Constructeur par défaut
Animal::Animal()
    : name("Unknown"), color("None"), diet("None"), habitat("None"),
      sounds("Mute"), isPet(false), age(0), weight(0.0), height(0.0) {}

// Constructeur paramétré
Animal::Animal(std::string name, std::string color, std::string diet,
               std::string habitat, std::string sounds, bool isPet,
               int age, double weight, double height)
    : name(name), color(color), diet(diet), habitat(habitat),
      sounds(sounds), isPet(isPet), age(age), weight(weight), height(height) {}

// Constructeur de copie
Animal::Animal(const Animal& other)
    : name(other.name), color(other.color), diet(other.diet),
      habitat(other.habitat), sounds(other.sounds), isPet(other.isPet),
      age(other.age), weight(other.weight), height(other.height) {
}

// Destructeur
Animal::~Animal() {
}

// Méthode pour faire le son
void Animal::make_sound() const {
    std::cout << sounds << std::endl;
}

// Méthode virtuelle d'affichage
void Animal::printInfo() const {
    std::cout << "Animal of unknown type:" << std::endl;
    std::cout << "Name : " << name << std::endl;
    std::cout << "Color : " << color << std::endl;
    std::cout << "Diet : " << diet << std::endl;
    std::cout << "Habitat : " << habitat << std::endl;
    std::cout << "Age : " << age << "'s old" << std::endl;
    if (isPet) {
        std::cout << "This animal is a pet" << std::endl;
    } else {
        std::cout << "This animal is not a pet" << std::endl;
    }
    std::cout << "Weight : " << weight << "kg" << std::endl;
    std::cout << "Height : " << height << "cm" << std::endl;
}

//Getter / Setter
string Animal::getName() const {
    return name;
}
void Animal::setName(const string& newName) {
    name = newName;
}
string Animal::getColor() const {
    return color;
}
void Animal::setColor(const string& newColor) {
    color = newColor;
}
string Animal::getDiet() const {
    return diet;
}
void Animal::setDiet(const string& newDiet) {
    diet = newDiet;
}
string Animal::getHabitat() const {
    return habitat;
}
void Animal::setHabitat(const string& newHabitat) {
    habitat = newHabitat;
}
string Animal::getSounds() const {
    return sounds;
}
void Animal::setSounds(const string& newSounds) {
    sounds = newSounds;
}
bool Animal::getIsPet() const {
    return isPet;
}
void Animal::setIsPet(bool newIsPet) {
    isPet = newIsPet;
}
int Animal::getAge() const {
    return age;
}
void Animal::setAge(int newAge) {
    age = newAge;
}
double Animal::getWeight() const {
    return weight;
}
void Animal::setWeight(double newWeight) {
    weight = newWeight;
}
double Animal::getHeight() const {
    return height;
}
void Animal::setHeight(double newHeight) {
    height = newHeight;
}


