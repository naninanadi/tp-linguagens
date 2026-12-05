f = 1
for n in range(1, 26):
    f = f * n
    if n in (20, 21, 25):
        print(f"{n}! =", f)