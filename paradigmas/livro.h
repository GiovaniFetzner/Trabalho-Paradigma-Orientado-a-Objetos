#ifndef LIVRO_H
#define LIVRO_H

#include <string>

class Livro
{
private:
    std::string titulo;
    std::string autor;
    std::string isbn;
    bool disponivel;

public:
    Livro();
    Livro(std::string _titulo, std::string _autor, std::string _isbn);

    bool emprestar();
    void devolver();
    void exibirInformacoes() const;

    std::string getTitulo() const;
    bool estaDisponivel() const;
};

#endif
