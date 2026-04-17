#include "livro.h"
#include <iostream>

Livro::Livro() : titulo(""), autor(""), isbn(""), disponivel(true) {}

Livro::Livro(std::string _titulo, std::string _autor, std::string _isbn)
    : titulo(_titulo), autor(_autor), isbn(_isbn), disponivel(true) {}

bool Livro::emprestar()
{
  if (!disponivel)
  {
    std::cout << "Livro \"" << titulo << "\" indisponivel para emprestimo." << std::endl;
    return false;
  }
  disponivel = false;
  std::cout << "Livro emprestado com sucesso!" << std::endl;
  return true;
}

void Livro::devolver()
{
  disponivel = true;
  std::cout << "Livro \"" << titulo << "\" devolvido com sucesso!" << std::endl;
}

void Livro::exibirInformacoes() const
{
  std::cout << "Titulo: " << titulo << std::endl;
  std::cout << "Autor: " << autor << std::endl;
  std::cout << "ISBN: " << isbn << std::endl;
  std::cout << "Disponivel: " << (disponivel ? "Sim" : "Nao") << std::endl;
}

std::string Livro::getTitulo() const
{
  return titulo;
}

bool Livro::estaDisponivel() const
{
  return disponivel;
}
