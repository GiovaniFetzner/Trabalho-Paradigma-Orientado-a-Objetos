#ifndef USUARIO_H
#define USUARIO_H

#include <string>

class Usuario
{
protected:
  std::string nome;
  int id;

public:
  Usuario();
  Usuario(std::string _nome, int _id);
  virtual ~Usuario();

  virtual void exibirTipoUsuario() const = 0;
  virtual std::string getTipo() const = 0;

  std::string getNome() const;
  int getId() const;
};

#endif
