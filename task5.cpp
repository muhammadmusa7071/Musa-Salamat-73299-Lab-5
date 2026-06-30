#include <iostream>
#include <string>

class DigitalCounter {
private:
    std::string counterName;
    int currentCount;
    int maxLimit;
    bool overflowFlag;
    bool underflowFlag;

public:
    DigitalCounter(std::string name, int limit)
        : counterName(name), currentCount(0), maxLimit(limit), overflowFlag(false), underflowFlag(false) {}

    void increment() {
        if (currentCount >= maxLimit) {
            overflowFlag = true;
        } else {
            currentCount++;
            overflowFlag = false;
        }
        underflowFlag = false;
    }

    void decrement() {
        if (currentCount <= 0) {
            underflowFlag = true;
        } else {
            currentCount--;
            underflowFlag = false;
        }
        overflowFlag = false;
    }

    void reset() {
        currentCount = 0;
        overflowFlag = false;
        underflowFlag = false;
    }

    void displayBinary() const {
        int limitTemp = maxLimit;
        int numBits = 0;
        while (limitTemp > 0) {
            numBits++;
            limitTemp >>= 1;
        }
        if (numBits == 0) numBits = 1;

        std::string binaryStr = "";
        for (int i = numBits - 1; i >= 0; i--) {
            int bit = (currentCount >> i) & 1;
            binaryStr += (bit == 1 ? '1' : '0');
        }

        std::cout << "Counter Name: " << counterName << "\n";
        std::cout << "Count Value: " << currentCount << "\n";
        std::cout << "Binary Value: " << binaryStr << "\n";
        std::cout << "Overflow: " << (overflowFlag ? "True" : "False") << "\n";
        std::cout << "Underflow: " << (underflowFlag ? "True" : "False") << "\n";
    }
};

int main() {
    DigitalCounter counter("Mod16", 15);
    counter.displayBinary();
    counter.increment();
    counter.increment();
    counter.displayBinary();
    counter.decrement();
    counter.displayBinary();
    counter.reset();
    counter.decrement();
    counter.displayBinary();
    return 0;
}
