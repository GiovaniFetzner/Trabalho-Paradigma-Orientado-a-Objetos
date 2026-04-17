#ifndef ALUNO_H
#define ALUNO_H

#include "usuario.h"

class Aluno : public Usuario
{
private:
  std::string curso;

public:
  Aluno(std::string _nome, int _id, std::string _curso);

  void exibirTipoUsuario() const override;
  std::string getTipo() const override;
};

#endif
