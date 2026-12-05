x = 1  

def f():
    x = 2        
    print("f: x =", x)


def g():
    global x   
    x = x + 10
    print("g: x =", x)


y = 5
print("modulo: x =", x, ", y =", y)

if True:
    y = 6     
print("modulo: y =", y)  

f()
g()
print("modulo: x =", x)