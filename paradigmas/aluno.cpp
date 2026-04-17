#include "aluno.h"
#include <iostream>

Aluno::Aluno(std::string _nome, int _id, std::string _curso)
    : Usuario(_nome, _id), curso(_curso) {}

void Aluno::exibirTipoUsuario() const
{
    std::cout << "Tipo: Aluno" << std::endl;
    std::cout << "Nome: " << nome << std::endl;
    std::cout << "ID: " << id << std::endl;
    std::cout << "Curso: " << curso << std::endl;
}

std::string Aluno::getTipo() const
{
    return "Aluno";
}
