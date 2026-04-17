# Trabalho Grau B - Paradigma Orientado a Objetos

### Alunos: Cassio Ferreira Braga, Giovani de Souza Fetzner e Lucca Jaroszeski Becker

#### Professora: Maria Adelina

#### Disciplina: Paradigmas de Programacao

## Como executar o programa:

```
make
./biblioteca
```

## Requisitos do projeto

I - A ideia e modelar/implementar um sistema de gerenciamento de biblioteca aplicando os conceitos de Programacao Orientada a Objetos. Escolha uma Linguagem que tenha conhecimento ou uma Linguagem que queira se desafiar.

A bibliotecaria Ana Maria precisa de um sistema basico para cadastrar os livros, os usuarios (que podem ser academicos ou professores) e permitir o emprestimo de livros.

Tem-se os seguintes requisitos funcionais:

### Classe Livro

- Atributos: Titulo, Autor, ISBN, Disponivel
- Metodos: Emprestar(), Devolver(), ExibirInformacoes()

### Classe Usuario

- Atributos: Nome, ID
- Metodo: ExibirTipoUsuario()

### Classes Aluno e Professor

- Aluno: possui curso
- Professor: possui departamento
- Ambas implementam: ExibirTipoUsuario()

### Classe Emprestimo

- Composicao com Livro e Usuario
- Atributos: DataEmpestimo, DataDevolucao
- Metodo: ExibirResumoEmprestimo()

Algumas observacoes:

1. Na main, simule os seguintes cenarios:
	- Cadastro de Livros.
	- Cadastro de um Aluno e um Professor.
	- Emprestimo de Livros.
	- Exibicao de dados do emprestimo e dos usuarios.
2. Observe o tratamento para:
	- Livro disponivel para emprestimo.
	- Devolucao de livros e atualizacao da disponibilidade.

Podemos ter saidas da seguinte forma:

```text
Livro emprestado com sucesso!
Resumo do Emprestimo:
Livro: Introducao a POO
Usuario: Joao Silva (Aluno)
Data do Emprestimo: 10/04/2026
```
