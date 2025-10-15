#include "../../include/armas/LancaSagrada.h"
#include "../../include/personagens/Personagem.h"
#include "../../include/efeitos/Queimadura.h"
#include <iostream>

bool LancaSagrada::podeUsar(const Personagem& p) const {
    return p.getForca() >= 10 && p.getInteligencia() >= 8;
}

ResultadoAtaque LancaSagrada::atacar(Personagem& usuario, const std::vector<std::shared_ptr<Personagem>>& alvos) {
    if (alvos.empty() || !alvos[0]) {
        return ResultadoAtaque(0, "Sem alvo valido");
    }

    int dano = danoBase();
    std::string msg = "Ataque Divino! ";
    std::vector<std::shared_ptr<EfeitoStatus>> efeitos;

    // A Lanca Sagrada causa dano extra baseado na inteligencia do personagem
    int danoAdicional = usuario.getInteligencia() / 2;
    dano += danoAdicional;

    if (danoAdicional > 0) {
        msg += "+" + std::to_string(danoAdicional) + " de dano divino! ";
    }

    // Cura o usuário em 5% do dano causado
    int cura = dano / 20;
    if (cura > 0) {
        msg += "Você recupera " + std::to_string(cura) + " de vida.";
        usuario.receberDano(-cura);
    }

    ResultadoAtaque resultado(dano, msg);
    resultado.efeitosAplicados = efeitos;

    // Aplica o dano no alvo
    alvos[0]->receberDano(dano);

    return resultado;
}
