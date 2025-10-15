#pragma once
#include <string>
#include <vector>
#include <memory>

class Personagem;
class EfeitoStatus;

struct ResultadoAtaque {
    int dano;
    std::string mensagem;
    std::vector<std::shared_ptr<EfeitoStatus>> efeitosAplicados;

    ResultadoAtaque(int d, const std::string& msg) : dano(d), mensagem(msg) {}
};
