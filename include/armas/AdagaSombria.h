#pragma once
#include "Arma.h"

class AdagaSombria : public Arma {
public:
    AdagaSombria() = default;
    std::string nome() const override { return "Adaga Sombria"; }
    int danoBase() const override { return 10; }
    int custoMana() const override { return 10; }
    bool podeUsar(const Personagem& p) const override;
    ResultadoAtaque atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) override;
};
