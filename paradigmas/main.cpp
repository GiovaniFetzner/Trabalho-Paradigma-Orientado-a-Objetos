#include <iostream>
#include "livro.h"
#include "aluno.h"
#include "professor.h"
#include "emprestimo.h"

int main()
{
    std::cout << "=== Cadastro de Livros ===" << std::endl;
    Livro livro1("Paradigmas de Progamacao", "Cassio", "518-85-1234-001-0");
    Livro livro2("Algoritmos e Estruturas de Dados", "Giovani", "978-85-1234-002-7");
    livro1.exibirInformacoes();
    std::cout << "---" << std::endl;
    livro2.exibirInformacoes();

    std::cout << "\n=== Cadastro de Usuarios ===" << std::endl;
    Aluno aluno("Lucca", 101, "Ciencia da Computacao");
    Professor professor("Maria Adelina", 202, "Departamento de Informatica");
    aluno.exibirTipoUsuario();
    std::cout << "---" << std::endl;
    professor.exibirTipoUsuario();

    std::cout << "\n=== Emprestimo de Livros ===" << std::endl;
    Emprestimo emp1(&livro1, &aluno, "16/04/2026");
    emp1.exibirResumoEmprestimo();

    std::cout << "\n--- Tentativa de emprestar o mesmo livro ---" << std::endl;
    Emprestimo emp2(&livro1, &professor, "17/04/2026");

    std::cout << "\n--- Emprestimo de outro livro ---" << std::endl;
    Emprestimo emp3(&livro2, &professor, "17/04/2026");
    emp3.exibirResumoEmprestimo();

    std::cout << "\n=== Devolucao ===" << std::endl;
    emp1.registrarDevolucao("20/04/2026");
    emp1.exibirResumoEmprestimo();

    std::cout << "\n=== Status Final dos Livros ===" << std::endl;
    livro1.exibirInformacoes();
    std::cout << "---" << std::endl;
    livro2.exibirInformacoes();

    return 0;
}
