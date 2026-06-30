import math

class CircuitElement:
    def __init__(self, element_type, value, voltage):
        self.element_type = element_type.lower()
        self.value = value
        self.voltage = voltage

    def update_voltage(self, new_voltage):
        self.voltage = new_voltage

    def calculate_current(self, frequency=50.0):
        if self.element_type == "resistor":
            return self.voltage / self.value if self.value != 0 else 0.0
        elif self.element_type == "capacitor":
            return self.voltage * (2 * math.pi * frequency * self.value)
        elif self.element_type == "inductor":
            reactance = 2 * math.pi * frequency * self.value
            return self.voltage / reactance if reactance != 0 else float('inf')
        return 0.0

    def display_properties(self):
        print(f"Element Type: {self.element_type.capitalize()}")
        print(f"Value: {self.value}")
        print(f"Voltage: {self.voltage} V")
        print(f"Current (at 50Hz): {self.calculate_current(50.0)} A")

if __name__ == "__main__":
    r = CircuitElement("resistor", 10.0, 5.0)
    r.display_properties()
    r.update_voltage(10.0)
    r.display_properties()

    c = CircuitElement("capacitor", 0.0001, 10.0)
    c.display_properties()

    l = CircuitElement("inductor", 0.1, 10.0)
    l.display_properties()
