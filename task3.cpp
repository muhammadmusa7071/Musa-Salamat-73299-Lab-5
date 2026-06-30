#include <iostream>
#include <string>

class Transformer {
private:
    std::string transformerID;
    double primaryVoltage;
    double secondaryVoltage;
    double powerRating;
    double currentLoad;

public:
    Transformer(std::string id, double v_pri, double v_sec, double rating)
        : transformerID(id), primaryVoltage(v_pri), secondaryVoltage(v_sec), powerRating(rating), currentLoad(0.0) {}

    double calculateTurnsRatio() const {
        return secondaryVoltage != 0.0 ? primaryVoltage / secondaryVoltage : 0.0;
    }

    double calculateEfficiency(double inputPower, double outputPower) const {
        return inputPower != 0.0 ? (outputPower / inputPower) * 100.0 : 0.0;
    }

    void updateLoadConditions(double newLoad) {
        currentLoad = newLoad;
    }

    void displayStatus() const {
        std::cout << "Transformer ID: " << transformerID << "\n";
        std::cout << "Primary Voltage: " << primaryVoltage << " V\n";
        std::cout << "Secondary Voltage: " << secondaryVoltage << " V\n";
        std::cout << "Power Rating: " << powerRating << " kVA\n";
        std::cout << "Current Load: " << currentLoad << " kVA\n";
        std::cout << "Turns Ratio: " << calculateTurnsRatio() << "\n";
    }
};

int main() {
    Transformer t("TX100", 2400.0, 240.0, 50.0);
    t.updateLoadConditions(35.0);
    t.displayStatus();
    std::cout << "Efficiency: " << t.calculateEfficiency(50.0, 48.0) << " %\n";
    return 0;
}
