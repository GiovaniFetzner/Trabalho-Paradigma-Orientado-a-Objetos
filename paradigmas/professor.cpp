#include "professor.h"
#include <iostream>

Professor::Professor(std::string _nome, int _id, std::string _departamento)
    : Usuario(_nome, _id), departamento(_departamento) {}

void Professor::exibirTipoUsuario() const
{
    std::cout << "Tipo: Professor" << std::endl;
    std::cout << "Nome: " << nome << std::endl;
    std::cout << "ID: " << id << std::endl;
    std::cout << "Departamento: " << departamento << std::endl;
}

std::string Professor::getTipo() const
{
    return "Professor";
}
