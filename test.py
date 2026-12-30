import subprocess
import tempfile
from pathlib import Path

root = Path(__file__).resolve().parent
with tempfile.TemporaryDirectory() as tmp:
    exe = Path(tmp) / "cashier"
    subprocess.run(["g++", "-std=c++17", "-Wall", "-Wextra", "-Werror", str(next(root.glob("*.cpp"))), "-o", str(exe)], check=True)
    for value, discount in [(99999, 0), (100000, 50000), (199999, 99999), (200000, 30000), (200001, 30000)]:
        out = subprocess.run([exe], input=f"1\nA 1 {value}\n{value}\n", text=True, capture_output=True, check=True).stdout
        assert f"Potongan\t: Rp {discount}\n" in out
        assert f"Kembali\t\t: Rp {discount}\n" in out
    subprocess.run([exe], input="100\n" + "A 1 1\n"*100 + "100\n", text=True, capture_output=True, check=True)
    for bad in ["0", "101", "1 A 0 1 2", "1 A 1 -2 5", "1 A 3 20 59", "1 A 2 9223372036854775807 0"]:
        assert subprocess.run([exe], input=bad, text=True, capture_output=True).returncode == 1
print("12 cases passed")
