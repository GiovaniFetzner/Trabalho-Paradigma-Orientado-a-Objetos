#include "usuario.h"

Usuario::Usuario() : nome(""), id(0) {}

Usuario::Usuario(std::string _nome, int _id) : nome(_nome), id(_id) {}

Usuario::~Usuario() {}

std::string Usuario::getNome() const
{
    return nome;
}

int Usuario::getId() const
{
    return id;
}
