#pragma once
#include "Arma.h"

class EspadaLonga : public Arma {
public:
    EspadaLonga() = default;
    std::string nome() const override { return "Espada Longa"; }
    int danoBase() const override { return 15; }
    int custoMana() const override { return 0; }
    bool podeUsar(const Personagem& p) const override;
    ResultadoAtaque atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) override;
};
