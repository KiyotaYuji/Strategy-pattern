#pragma once
#include <string>
#include <memory>
#include <vector>
#include "../batalha/ResultadoAtaque.h"

class Personagem;
class EfeitoStatus;

class Arma {
public:
    virtual ~Arma() = default;
    virtual std::string nome() const = 0;
    virtual int danoBase() const = 0;
    virtual int custoMana() const = 0;
    virtual bool podeUsar(const Personagem& p) const = 0;
    virtual ResultadoAtaque atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) = 0;
};
