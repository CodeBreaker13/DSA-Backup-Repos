#include<bits/stdc++.h>
using namespace std;
// Base class for Appliances
class Appliance {
public:
    string name;
    double energyConsumption; // kWh
    double waterConsumption;  // Liters

    Appliance(string n) : name(n), energyConsumption(0), waterConsumption(0){}

    virtual void displayUsage() {
        cout << "Appliance: " << name << "\n";
        cout << "Energy Consumption: " << energyConsumption << " kWh\n";
        cout << "Water Consumption: " << waterConsumption << " Liters\n";
    }
    virtual void optimizeUsage() = 0; // Pure virtual function
};

// Derived class for Refrigerator
class Refrigerator : public Appliance {
public:
    Refrigerator() : Appliance("Refrigerator") {}

    void optimizeUsage() override {
        // Simulate optimization
        energyConsumption -= energyConsumption * 0.1; // Reduce energy by 10%
        cout << "Optimized energy usage of " << name << "\n";
    }
};

// Derived class for Air Conditioner
class AirConditioner : public Appliance {
public:
    AirConditioner() : Appliance("Air Conditioner") {}

    void optimizeUsage() override {
        // Simulate optimization
        energyConsumption -= energyConsumption * 0.2; // Reduce energy by 20%
        cout << "Optimized energy usage of " << name << "\n";
    }
};

// Derived class for Washing Machine
class WashingMachine : public Appliance {
public:
    WashingMachine() : Appliance("Washing Machine") {}

    void optimizeUsage() override {
        // Simulate optimization
        energyConsumption -= energyConsumption * 0.15; // Reduce energy by 15%
        waterConsumption -= waterConsumption * 0.25; // Reduce water by 25%
        cout << "Optimized energy and water usage of " << name << "\n";
    }
};

// Derived class for Desert Air Cooler
class DesertAirCooler : public Appliance {
public:
    DesertAirCooler() : Appliance("Desert Air Cooler") {}

    void optimizeUsage() override {
        // Simulate optimization
        energyConsumption -= energyConsumption * 0.1; // Reduce energy by 10%
        waterConsumption -= waterConsumption * 0.1; // Reduce water by 10%
        cout << "Optimized energy and water usage of " << name << "\n";
    }
};
int main() {
    Refrigerator fridge;
    AirConditioner ac;
    WashingMachine wm;
    DesertAirCooler dac;

    // Simulate data
    fridge.energyConsumption = 200; // in kWh
    ac.energyConsumption = 500; // in kWh
    wm.energyConsumption = 100; // in kWh
    wm.waterConsumption = 300; // in Liters
    dac.energyConsumption = 150; // in kWh
    dac.waterConsumption = 100; // in Liters

    // Display initial usage
    fridge.displayUsage();
    ac.displayUsage();
    wm.displayUsage();
    dac.displayUsage();

    // Optimize usage
    fridge.optimizeUsage();
    ac.optimizeUsage();
    wm.optimizeUsage();
    dac.optimizeUsage();

    // Display optimized usage
    fridge.displayUsage();
    ac.displayUsage();
    wm.displayUsage();
    dac.displayUsage();

    return 0;
}

