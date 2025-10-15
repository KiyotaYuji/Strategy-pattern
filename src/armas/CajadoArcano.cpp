#include "../../include/armas/CajadoArcano.h"
#include "../../include/personagens/Personagem.h"
#include "../../include/efeitos/Queimadura.h"
#include <iostream>

bool CajadoArcano::podeUsar(const Personagem& p) const {
    return p.getInteligencia() >= 12;
}

ResultadoAtaque CajadoArcano::atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) {
    if (alvos.empty() || !alvos[0]) {
        return ResultadoAtaque(0, "Sem alvo valido");
    }

    int dano = danoBase();
    std::string msg = "Bola de Fogo!";
    std::vector<std::shared_ptr<EfeitoStatus>> efeitos;

    // Sempre causa queimadura por 2 turnos
    efeitos.push_back(std::make_shared<Queimadura>(2));

    ResultadoAtaque resultado(dano, msg);
    resultado.efeitosAplicados = efeitos;

    // Aplica o dano no alvo
    alvos[0]->receberDano(dano);

    return resultado;
}
