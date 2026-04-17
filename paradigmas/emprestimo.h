#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H

#include <string>
#include "livro.h"
#include "usuario.h"

class Emprestimo
{
private:
  Livro *livro;
  Usuario *usuario;
  std::string dataEmprestimo;
  std::string dataDevolucao;
  bool ativo;

public:
  Emprestimo(Livro *_livro, Usuario *_usuario, std::string _dataEmprestimo);

  void registrarDevolucao(std::string _dataDevolucao);
  void exibirResumoEmprestimo() const;
};

#endif
