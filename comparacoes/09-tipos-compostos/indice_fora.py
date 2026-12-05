v = [10, 20, 30]
i = 3  

try:
    print(f"v[{i}] =", v[i])
except IndexError as e:
    print("IndexError:", e)