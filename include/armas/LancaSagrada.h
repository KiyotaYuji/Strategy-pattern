#pragma once
#include "Arma.h"

class LancaSagrada : public Arma {
public:
    LancaSagrada() = default;
    std::string nome() const override { return "Lança Sagrada"; }
    int danoBase() const override { return 14; }
    int custoMana() const override { return 20; }
    bool podeUsar(const Personagem& p) const override;
    ResultadoAtaque atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) override;
};
