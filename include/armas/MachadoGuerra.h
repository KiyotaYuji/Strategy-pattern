#pragma once
#include "Arma.h"

class MachadoGuerra : public Arma {
public:
    MachadoGuerra() = default;
    std::string nome() const override { return "Machado de Guerra"; }
    int danoBase() const override { return 18; }
    int custoMana() const override { return 5; }
    bool podeUsar(const Personagem& p) const override;
    ResultadoAtaque atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) override;
};
