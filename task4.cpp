#include <iostream>
#include <vector>
#include <string>
#include <numeric>

class Sensor {
private:
    std::string sensorID;
    double calibrationConstant;
    std::vector<double> rawReadings;

public:
    Sensor(std::string id, double calConst)
        : sensorID(id), calibrationConstant(calConst) {}

    void recordReading(double reading) {
        rawReadings.push_back(reading);
    }

    std::vector<double> applyCalibration() const {
        std::vector<double> calibrated;
        for (double r : rawReadings) {
            calibrated.push_back(r * calibrationConstant);
        }
        return calibrated;
    }

    void filterReadings(double minVal, double maxVal) {
        std::vector<double> filtered;
        for (double r : rawReadings) {
            if (r >= minVal && r <= maxVal) {
                filtered.push_back(r);
            }
        }
        rawReadings = filtered;
    }

    double getCalibratedAverage() const {
        std::vector<double> calibrated = applyCalibration();
        if (calibrated.empty()) return 0.0;
        double sum = 0.0;
        for (double c : calibrated) {
            sum += c;
        }
        return sum / calibrated.size();
    }

    std::string getSensorID() const { return sensorID; }
    std::vector<double> getRawReadings() const { return rawReadings; }
};

int main() {
    Sensor s("SEN001", 1.5);
    s.recordReading(10.0);
    s.recordReading(12.0);
    s.recordReading(50.0);
    s.recordReading(8.0);

    s.filterReadings(5.0, 15.0);

    std::cout << "Sensor ID: " << s.getSensorID() << "\n";
    std::cout << "Raw Readings: ";
    for (double r : s.getRawReadings()) {
        std::cout << r << " ";
    }
    std::cout << "\nCalibrated Readings: ";
    for (double c : s.applyCalibration()) {
        std::cout << c << " ";
    }
    std::cout << "\nCalibrated Average: " << s.getCalibratedAverage() << "\n";

    return 0;
}
