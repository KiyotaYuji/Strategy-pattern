#pragma once
#include "Arma.h"

class CajadoArcano : public Arma {
public:
    CajadoArcano() = default;
    std::string nome() const override { return "Cajado Arcano"; }
    int danoBase() const override { return 8; }
    int custoMana() const override { return 25; }
    bool podeUsar(const Personagem& p) const override;
    ResultadoAtaque atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) override;
};
