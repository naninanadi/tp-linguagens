p = (3, 4)
x, y = p
print("Ponto:", p, "x =", x, "y =", y)

try:
    p[0] = 9
except TypeError as e:
    print("TypeError:", e)

v = [10, 20, 30]
v.append(40)
v[1] = "vinte"
print("v =", v)

idades = {"ana": 20, "bruno": 25}
idades["carla"] = 31
print("idades['bruno'] =", idades["bruno"])
print("idades =", idades)