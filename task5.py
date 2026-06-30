class DigitalCounter:
    def __init__(self, counter_name, max_limit):
        self.counter_name = counter_name
        self.current_count = 0
        self.max_limit = max_limit
        self.overflow_flag = False
        self.underflow_flag = False

    def increment(self):
        if self.current_count >= self.max_limit:
            self.overflow_flag = True
        else:
            self.current_count += 1
            self.overflow_flag = False
        self.underflow_flag = False

    def decrement(self):
        if self.current_count <= 0:
            self.underflow_flag = True
        else:
            self.current_count -= 1
            self.underflow_flag = False
        self.overflow_flag = False

    def reset(self):
        self.current_count = 0
        self.overflow_flag = False
        self.underflow_flag = False

    def display_binary(self):
        limit_temp = self.max_limit
        num_bits = 0
        while limit_temp > 0:
            num_bits += 1
            limit_temp >>= 1
        if num_bits == 0:
            num_bits = 1
        
        binary_str = ""
        for i in range(num_bits - 1, -1, -1):
            bit = (self.current_count >> i) & 1
            binary_str += str(bit)
        
        print(f"Counter Name: {self.counter_name}")
        print(f"Count Value: {self.current_count}")
        print(f"Binary Value: {binary_str}")
        print(f"Overflow: {self.overflow_flag}")
        print(f"Underflow: {self.underflow_flag}")

if __name__ == "__main__":
    counter = DigitalCounter("Mod16", 15)
    counter.display_binary()
    counter.increment()
    counter.increment()
    counter.display_binary()
    counter.decrement()
    counter.display_binary()
    counter.reset()
    counter.decrement()
    counter.display_binary()
