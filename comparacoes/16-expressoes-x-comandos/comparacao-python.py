try:
    compile("y = (x = 3) + 1", "<teste>", "exec")
except SyntaxError as erro:
    print("com '=': SyntaxError:", erro.msg)

y = (x := 3) + 1
print("com ':=': x =", x, ", y =", y)
