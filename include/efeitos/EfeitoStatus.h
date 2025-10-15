#pragma once
#include <string>
class Personagem;

class EfeitoStatus {
protected:
    std::string nome;
    int turnosRestantes;
public:
    EfeitoStatus(const std::string& n, int t) : nome(n), turnosRestantes(t) {}
    virtual ~EfeitoStatus() = default;
    virtual void aoAplicar(Personagem& alvo) = 0;
    std::string getNome() const { return nome; }
    int getTurnos() const { return turnosRestantes; }
    void reduzirTurno() { if (turnosRestantes > 0) turnosRestantes--; }
    bool expirou() const { return turnosRestantes <= 0; }
};
