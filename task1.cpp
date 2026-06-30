#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>

class CircuitElement {
private:
    std::string elementType;
    double value;
    double voltage;

public:
    CircuitElement(std::string type, double val, double volt)
        : elementType(type), value(val), voltage(volt) {
        std::transform(elementType.begin(), elementType.end(), elementType.begin(), ::tolower);
    }

    void updateVoltage(double newVoltage) {
        voltage = newVoltage;
    }

    double calculateCurrent(double frequency = 50.0) const {
        const double PI = 3.14159265358979323846;
        if (elementType == "resistor") {
            return value != 0.0 ? voltage / value : 0.0;
        } else if (elementType == "capacitor") {
            return voltage * (2.0 * PI * frequency * value);
        } else if (elementType == "inductor") {
            double reactance = 2.0 * PI * frequency * value;
            return reactance != 0.0 ? voltage / reactance : double(INFINITY);
        }
        return 0.0;
    }

    void displayProperties() const {
        std::cout << "Element Type: " << elementType << "\n";
        std::cout << "Value: " << value << "\n";
        std::cout << "Voltage: " << voltage << " V\n";
        std::cout << "Current (at 50Hz): " << calculateCurrent(50.0) << " A\n";
    }
};

int main() {
    CircuitElement r("resistor", 10.0, 5.0);
    r.displayProperties();
    r.updateVoltage(10.0);
    r.displayProperties();

    CircuitElement c("capacitor", 0.0001, 10.0);
    c.displayProperties();

    CircuitElement l("inductor", 0.1, 10.0);
    l.displayProperties();

    return 0;
}
