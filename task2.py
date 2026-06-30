import math

class Signal:
    def __init__(self, signal_id, sampling_frequency):
        self.signal_id = signal_id
        self.sampling_frequency = sampling_frequency
        self.samples = []

    def add_sample(self, sample):
        self.samples.append(sample)

    def calculate_average(self):
        if not self.samples:
            return 0.0
        total = 0.0
        for s in self.samples:
            total += s
        return total / len(self.samples)

    def find_max_peak(self):
        if not self.samples:
            return 0.0
        max_val = self.samples[0]
        for s in self.samples:
            if s > max_val:
                max_val = s
        return max_val

    def find_min_peak(self):
        if not self.samples:
            return 0.0
        min_val = self.samples[0]
        for s in self.samples:
            if s < min_val:
                min_val = s
        return min_val

    def calculate_rms(self):
        if not self.samples:
            return 0.0
        sum_squares = 0.0
        for s in self.samples:
            sum_squares += s * s
        return math.sqrt(sum_squares / len(self.samples))

if __name__ == "__main__":
    sig = Signal("SIG001", 1000.0)
    sig.add_sample(1.2)
    sig.add_sample(-0.5)
    sig.add_sample(2.4)
    sig.add_sample(-1.8)
    sig.add_sample(0.0)

    print(f"Signal ID: {sig.signal_id}")
    print(f"Sampling Frequency: {sig.sampling_frequency} Hz")
    print(f"Average Voltage: {sig.calculate_average()} V")
    print(f"Max Peak: {sig.find_max_peak()} V")
    print(f"Min Peak: {sig.find_min_peak()} V")
    print(f"RMS Value: {sig.calculate_rms()} V")
