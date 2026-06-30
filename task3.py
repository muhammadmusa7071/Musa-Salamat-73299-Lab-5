class Transformer:
    def __init__(self, transformer_id, primary_voltage, secondary_voltage, power_rating):
        self.__transformer_id = transformer_id
        self.__primary_voltage = primary_voltage
        self.__secondary_voltage = secondary_voltage
        self.__power_rating = power_rating
        self.__current_load = 0.0

    def calculate_turns_ratio(self):
        return self.__primary_voltage / self.__secondary_voltage if self.__secondary_voltage != 0 else 0.0

    def calculate_efficiency(self, input_power, output_power):
        return (output_power / input_power) * 100.0 if input_power != 0 else 0.0

    def update_load_conditions(self, new_load):
        self.__current_load = new_load

    def display_status(self):
        print(f"Transformer ID: {self.__transformer_id}")
        print(f"Primary Voltage: {self.__primary_voltage} V")
        print(f"Secondary Voltage: {self.__secondary_voltage} V")
        print(f"Power Rating: {self.__power_rating} kVA")
        print(f"Current Load: {self.__current_load} kVA")
        print(f"Turns Ratio: {self.calculate_turns_ratio()}")

if __name__ == "__main__":
    t = Transformer("TX100", 2400.0, 240.0, 50.0)
    t.update_load_conditions(35.0)
    t.display_status()
    print(f"Efficiency at full load (50kW in, 48kW out): {t.calculate_efficiency(50.0, 48.0)} %")
