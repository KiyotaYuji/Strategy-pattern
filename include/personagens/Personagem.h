#pragma once
#include <string>
#include <memory>
#include <iostream>
#include <vector>
#include "../armas/Arma.h"
#include "../efeitos/EfeitoStatus.h"

class Personagem {
protected:
    std::string nomeClasse;
    int forca, destreza, inteligencia;
    int vida, mana;
    std::shared_ptr<Arma> armaEquipada;
    std::vector<std::shared_ptr<EfeitoStatus>> efeitos;
    bool atordoado = false;

public:
    Personagem(std::string classe, int f, int d, int i, int v, int m)
        : nomeClasse(classe), forca(f), destreza(d), inteligencia(i), vida(v), mana(m) {}

    virtual ~Personagem() = default;

    void equiparArma(std::shared_ptr<Arma> arma) { armaEquipada = arma; }

    virtual void atacar(const std::vector<std::shared_ptr<Personagem>>& alvos) {
        if (!armaEquipada) {
            std::cout << nomeClasse << " tenta atacar, mas está desarmado!\n";
            return;
        }

        if (mana < armaEquipada->custoMana()) {
            std::cout << nomeClasse << " não tem mana suficiente para usar " << armaEquipada->nome() << "!\n";
            return;
        }

        if (!armaEquipada->podeUsar(*this)) {
            std::cout << nomeClasse << " não atende aos requisitos para usar " << armaEquipada->nome() << "!\n";
            return;
        }

        mana -= armaEquipada->custoMana();
        ResultadoAtaque resultado = armaEquipada->atacar(*this, alvos);
        std::cout << nomeClasse << " ataca com " << armaEquipada->nome() << ": " << resultado.mensagem << "\n";

        // Aplica efeitos se houver
        for (auto& efeito : resultado.efeitosAplicados) {
            if (!alvos.empty() && alvos[0]) {
                alvos[0]->aplicarEfeito(efeito);
                std::cout << "Efeito " << efeito->getNome() << " aplicado em " << alvos[0]->getNomeClasse() << "\n";
            }
        }
    }

    virtual void habilidadePassiva() = 0;

    virtual void receberDano(int d) {
        vida -= d;
        if (d > 0) {
            std::cout << nomeClasse << " recebe " << d << " de dano. Vida restante: " << vida << "\n";
        } else if (d < 0) {
            std::cout << nomeClasse << " recupera " << -d << " de vida. Vida atual: " << vida << "\n";
        }
    }

    void processarEfeitos() {
        for (auto it = efeitos.begin(); it != efeitos.end(); ) {
            (*it)->aoAplicar(*this);
            (*it)->reduzirTurno();
            if ((*it)->expirou()) {
                std::cout << "Efeito " << (*it)->getNome() << " expirou em " << nomeClasse << "\n";
                it = efeitos.erase(it);
            } else {
                ++it;
            }
        }
    }

    int getForca() const { return forca; }
    int getDestreza() const { return destreza; }
    int getInteligencia() const { return inteligencia; }
    void aplicarEfeito(std::shared_ptr<EfeitoStatus> efeito) { efeitos.push_back(efeito); }
    void setAtordoado(bool v) { atordoado = v; }
    bool estaAtordoado() const { return atordoado; }
    int getVida() const { return vida; }
    int getMana() const { return mana; }
    void addMana(int m) { mana += m; }
    std::string getNomeClasse() const { return nomeClasse; }
    bool estaVivo() const { return vida > 0; }
};
