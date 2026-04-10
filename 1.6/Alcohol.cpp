#include "Alcohol.h"
#include <iostream>
using namespace std;

// ===== Liquid (вкладений клас) =====

Alcohol::Liquid::Liquid() {
    name = "";
    density = 0;
}

Alcohol::Liquid::Liquid(string name, double density) {
    Init(name, density);
}

string Alcohol::Liquid::getName() const {
    return name;
}

double Alcohol::Liquid::getDensity() const {
    return density;
}

void Alcohol::Liquid::setName(string name) {
    this->name = name;
}

void Alcohol::Liquid::setDensity(double density) {
    if (density > 0)
        this->density = density;
}

void Alcohol::Liquid::Init(string name, double density) {
    setName(name);
    setDensity(density);
}

void Alcohol::Liquid::Read() {
    cout << "Enter name: ";
    cin >> name;

    do {
        cout << "Enter density (>0): ";
        cin >> density;
    } while (density <= 0);
}

void Alcohol::Liquid::Display() const {
    cout << "Name: " << name << ", Density: " << density << endl;
}

string Alcohol::Liquid::toString() const {
    return "Name: " + name + ", Density: " + to_string(density);
}

void Alcohol::Liquid::reassign(string name, double density) {
    Init(name, density);
}


// ===== Alcohol =====

Alcohol::Alcohol() {
    strength = 0;
}

Alcohol::Alcohol(Liquid liquid, double strength) {
    Init(liquid, strength);
}

Alcohol::Liquid Alcohol::getLiquid() const {
    return liquid;
}

double Alcohol::getStrength() const {
    return strength;
}

void Alcohol::setLiquid(Liquid liquid) {
    this->liquid = liquid;
}

void Alcohol::setStrength(double strength) {
    if (strength >= 0 && strength <= 100)
        this->strength = strength;
}

void Alcohol::Init(Liquid liquid, double strength) {
    setLiquid(liquid);
    setStrength(strength);
}

void Alcohol::Read() {
    cout << "Enter liquid:\n";
    liquid.Read();

    do {
        cout << "Enter strength (0-100): ";
        cin >> strength;
    } while (strength < 0 || strength > 100);
}

void Alcohol::Display() const {
    liquid.Display();
    cout << "Strength: " << strength << "%" << endl;
}

string Alcohol::toString() const {
    return liquid.toString() + ", Strength: " + to_string(strength);
}

void Alcohol::reassign(Liquid liquid, double strength) {
    Init(liquid, strength);
}