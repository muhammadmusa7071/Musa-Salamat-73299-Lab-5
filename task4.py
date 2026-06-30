class Sensor:
    def __init__(self, sensor_id, calibration_constant):
        self.sensor_id = sensor_id
        self.calibration_constant = calibration_constant
        self.raw_readings = []

    def record_reading(self, reading):
        self.raw_readings.append(reading)

    def apply_calibration(self):
        return [r * self.calibration_constant for r in self.raw_readings]

    def filter_readings(self, min_val, max_val):
        self.raw_readings = [r for r in self.raw_readings if min_val <= r <= max_val]

    def get_calibrated_average(self):
        calibrated = self.apply_calibration()
        if not calibrated:
            return 0.0
        return sum(calibrated) / len(calibrated)

if __name__ == "__main__":
    s = Sensor("SEN001", 1.5)
    s.record_reading(10.0)
    s.record_reading(12.0)
    s.record_reading(50.0)
    s.record_reading(8.0)
    
    s.filter_readings(5.0, 15.0)
    print(f"Sensor ID: {s.sensor_id}")
    print(f"Raw Readings: {s.raw_readings}")
    print(f"Calibrated Readings: {s.apply_calibration()}")
    print(f"Calibrated Average: {s.get_calibrated_average()}")
