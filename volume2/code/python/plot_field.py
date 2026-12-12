import csv
import matplotlib.pyplot as plt

with open("field.csv", newline="") as stream:
    rows = list(csv.reader(stream))
x = [float(row[0]) for row in rows]
y = [float(row[1]) for row in rows]
z = [float(row[2]) for row in rows]
plt.tricontourf(x, y, z, levels=30)
plt.colorbar(label="field")
plt.xlabel("x")
plt.ylabel("y")
plt.title("Diffusion benchmark")
plt.savefig("field.png", dpi=180, bbox_inches="tight")
