#include "emprestimo.h"
#include <iostream>

Emprestimo::Emprestimo(Livro *_livro, Usuario *_usuario, std::string _dataEmprestimo)
    : livro(_livro), usuario(_usuario),
      dataEmprestimo(_dataEmprestimo), dataDevolucao(""), ativo(false)
{
    if (livro->emprestar())
    {
        ativo = true;
    }
}

void Emprestimo::registrarDevolucao(std::string _dataDevolucao)
{
    if (!ativo)
    {
        std::cout << "Emprestimo nao esta ativo." << std::endl;
        return;
    }
    dataDevolucao = _dataDevolucao;
    livro->devolver();
    ativo = false;
}

void Emprestimo::exibirResumoEmprestimo() const
{
    std::cout << "Resumo do Emprestimo:" << std::endl;
    std::cout << "Livro: " << livro->getTitulo() << std::endl;
    std::cout << "Usuario: " << usuario->getNome()
              << " (" << usuario->getTipo() << ")" << std::endl;
    std::cout << "Data do Emprestimo: " << dataEmprestimo << std::endl;
    if (!dataDevolucao.empty())
    {
        std::cout << "Data da Devolucao: " << dataDevolucao << std::endl;
    }
}
