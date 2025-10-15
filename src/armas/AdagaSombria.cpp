#include "../../include/armas/AdagaSombria.h"
#include "../../include/personagens/Personagem.h"
#include <iostream>
#include <random>

bool AdagaSombria::podeUsar(const Personagem& p) const {
    return p.getDestreza() >= 12;
}

ResultadoAtaque AdagaSombria::atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) {
    if (alvos.empty() || !alvos[0]) {
        return ResultadoAtaque(0, "Sem alvo valido");
    }

    int dano = danoBase();
    std::string msg = "Ataque Furtivo!";

    // Simula um inimigo desprevenido com 30% de chance
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(1, 100);
    bool inimigoDistraido = (dis(gen) <= 30);

    if (inimigoDistraido) {
        dano *= 3; // Dano triplo
        msg += " CRITICO! O inimigo estava desprevenido (dano triplo)!";
    }

    // Aplica o dano no alvo
    alvos[0]->receberDano(dano);

    return ResultadoAtaque(dano, msg);
}
