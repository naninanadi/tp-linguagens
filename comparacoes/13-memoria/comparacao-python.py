import weakref


class Caixa:
    pass


c = Caixa()
ref = weakref.ref(c)
print("objeto vivo:", ref() is not None)

del c
print("objeto vivo apos del:", ref() is not None)
