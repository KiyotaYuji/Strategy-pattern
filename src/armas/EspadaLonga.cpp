#include "../../include/armas/EspadaLonga.h"
#include "../../include/personagens/Personagem.h"
#include "../../include/efeitos/Sangramento.h"
#include <random>
#include <iostream>

bool EspadaLonga::podeUsar(const Personagem& p) const {
    return p.getForca() >= 10;
}

ResultadoAtaque EspadaLonga::atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) {
    if (alvos.empty() || !alvos[0]) {
        return ResultadoAtaque(0, "Sem alvo valido");
    }

    int dano = danoBase();
    std::string msg = "Golpe cortante";
    std::vector<std::shared_ptr<EfeitoStatus>> efeitos;

    // 30% de chance de causar sangramento
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(1, 100);

    if (dis(gen) <= 30) {
        efeitos.push_back(std::make_shared<Sangramento>(3));
        msg += " - Corte Profundo causou Sangramento!";
    }

    ResultadoAtaque resultado(dano, msg);
    resultado.efeitosAplicados = efeitos;

    // Aplica o dano no alvo
    alvos[0]->receberDano(dano);

    return resultado;
}
