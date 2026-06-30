#include <iostream>
#include <vector>
#include <string>
#include <cmath>

class Signal {
private:
    std::string signalID;
    double samplingFrequency;
    std::vector<double> samples;

public:
    Signal(std::string id, double freq) : signalID(id), samplingFrequency(freq) {}

    void addSample(double sample) {
        samples.push_back(sample);
    }

    double calculateAverage() const {
        if (samples.empty()) return 0.0;
        double sum = 0.0;
        for (double s : samples) {
            sum += s;
        }
        return sum / samples.size();
    }

    double findMaxPeak() const {
        if (samples.empty()) return 0.0;
        double maxVal = samples[0];
        for (double s : samples) {
            if (s > maxVal) {
                maxVal = s;
            }
        }
        return maxVal;
    }

    double findMinPeak() const {
        if (samples.empty()) return 0.0;
        double minVal = samples[0];
        for (double s : samples) {
            if (s < minVal) {
                minVal = s;
            }
        }
        return minVal;
    }

    double calculateRMS() const {
        if (samples.empty()) return 0.0;
        double sumSquares = 0.0;
        for (double s : samples) {
            sumSquares += s * s;
        }
        return std::sqrt(sumSquares / samples.size());
    }

    std::string getSignalID() const { return signalID; }
    double getSamplingFrequency() const { return samplingFrequency; }
};

int main() {
    Signal sig("SIG001", 1000.0);
    sig.addSample(1.2);
    sig.addSample(-0.5);
    sig.addSample(2.4);
    sig.addSample(-1.8);
    sig.addSample(0.0);

    std::cout << "Signal ID: " << sig.getSignalID() << "\n";
    std::cout << "Sampling Frequency: " << sig.getSamplingFrequency() << " Hz\n";
    std::cout << "Average Voltage: " << sig.calculateAverage() << " V\n";
    std::cout << "Max Peak: " << sig.findMaxPeak() << " V\n";
    std::cout << "Min Peak: " << sig.findMinPeak() << " V\n";
    std::cout << "RMS Value: " << sig.calculateRMS() << " V\n";

    return 0;
}
