import csv
import matplotlib.pyplot as plt

with open("orbit.csv", newline="") as stream:
    rows = list(csv.DictReader(stream))
x = [float(row["x"]) for row in rows]
y = [float(row["y"]) for row in rows]
plt.plot(x, y, linewidth=1.0)
plt.gca().set_aspect("equal")
plt.xlabel("x")
plt.ylabel("y")
plt.title("Symplectic two-body orbit")
plt.savefig("orbit.png", dpi=180, bbox_inches="tight")
