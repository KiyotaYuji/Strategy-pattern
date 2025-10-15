#include "../../include/armas/ArcoElfico.h"
#include "../../include/personagens/Personagem.h"
#include <iostream>

bool ArcoElfico::podeUsar(const Personagem& p) const {
    return p.getDestreza() >= 8;
}

ResultadoAtaque ArcoElfico::atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) {
    if (alvos.empty()) {
        return ResultadoAtaque(0, "Sem alvos disponiveis");
    }

    int dano = danoBase();
    std::string msg = "Chuva de Flechas! Atingiu todos os inimigos!";

    // Ataque em area, atinge todos os inimigos
    for (auto& alvo : alvos) {
        if (alvo) {
            alvo->receberDano(dano);
        }
    }

    return ResultadoAtaque(dano, msg);
}
