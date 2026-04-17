#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "usuario.h"

class Professor : public Usuario
{
private:
  std::string departamento;

public:
  Professor(std::string _nome, int _id, std::string _departamento);

  void exibirTipoUsuario() const override;
  std::string getTipo() const override;
};

#endif
