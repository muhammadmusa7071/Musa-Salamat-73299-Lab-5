import subprocess
import os

for i in range(1, 6):
    filename = f"task{i}.py"
    if os.path.exists(filename):
        print(f"=== {filename} Output ===")
        result = subprocess.run(["python", filename], capture_output=True, text=True)
        print(result.stdout)
        if result.stderr:
            print("Errors:")
            print(result.stderr)
        print("=" * 25 + "\n")
