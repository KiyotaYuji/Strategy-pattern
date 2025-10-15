#include "../../include/armas/MachadoGuerra.h"
#include "../../include/personagens/Personagem.h"
#include "../../include/efeitos/Atordoado.h"
#include <random>
#include <iostream>

bool MachadoGuerra::podeUsar(const Personagem& p) const {
    return p.getForca() >= 15;
}

ResultadoAtaque MachadoGuerra::atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) {
    if (alvos.empty() || !alvos[0]) {
        return ResultadoAtaque(0, "Sem alvo valido");
    }

    int dano = danoBase();
    std::string msg = "Golpe Esmagador!";
    std::vector<std::shared_ptr<EfeitoStatus>> efeitos;

    // 25% de chance de atordoar o inimigo
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(1, 100);

    if (dis(gen) <= 25) {
        efeitos.push_back(std::make_shared<Atordoado>(1));
        msg += " O inimigo foi ATORDOADO!";
    }

    ResultadoAtaque resultado(dano, msg);
    resultado.efeitosAplicados = efeitos;

    // Aplica o dano no alvo
    alvos[0]->receberDano(dano);

    return resultado;
}
