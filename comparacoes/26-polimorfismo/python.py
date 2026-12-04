class Animal:
    def emitir_som(self):
        raise NotImplementedError


class Cachorro(Animal):
    def emitir_som(self):
        print("Au au!")


class Gato(Animal):
    def emitir_som(self):
        print("Miau!")


animais = [Cachorro(), Gato()]

print("Sons dos animais:")

for animal in animais:
    animal.emitir_som()