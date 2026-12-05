x = -5

print("hex(-5) =", hex(x))
print("bin(-5) =", bin(x))
print("to_bytes(4) =", x.to_bytes(4, "little", signed=True).hex(" "))