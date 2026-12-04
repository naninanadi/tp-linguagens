class Livro:
    def __init__(self, codigo, titulo):
        self.codigo = codigo
        self.titulo = titulo
        self.disponivel = True

    def emprestar(self):
        if not self.disponivel:
            return False

        self.disponivel = False
        return True

    def devolver(self):
        if self.disponivel:
            return False

        self.disponivel = True
        return True

    def exibir(self):
        situacao = "Disponivel" if self.disponivel else "Emprestado"
        print(f"Codigo: {self.codigo}")
        print(f"Titulo: {self.titulo}")
        print(f"Situacao: {situacao}")
        
livro = Livro(101, "Introducao a C")
livro.exibir()
print("\nRealizando emprestimo...")
if livro.emprestar():
    print("Emprestimo realizado!")
livro.exibir()
print("\nRealizando devolucao...")
if livro.devolver():
    print("Devolucao realizada!")
livro.exibir()