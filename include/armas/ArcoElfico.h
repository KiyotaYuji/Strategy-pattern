#pragma once
#include "Arma.h"

class ArcoElfico : public Arma {
public:
    ArcoElfico() = default;
    std::string nome() const override { return "Arco Élfico"; }
    int danoBase() const override { return 12; }
    int custoMana() const override { return 15; }
    bool podeUsar(const Personagem& p) const override;
    ResultadoAtaque atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) override;
};
