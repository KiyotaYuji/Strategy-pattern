#pragma once
#include "Personagem.h"

class Paladino : public Personagem {
public:
    Paladino(const std::string &nome = "Paladino")
        : Personagem(nome, 12, 10, 10, 100, 100) {}

    void habilidadePassiva() override {
        // Cura leve por turno
        if (getVida() < 100) {
            receberDano(-5); // Cura 5 pontos de vida por turno
        } else {
            std::cout << getNomeClasse() << " ja esta com vida maxima.\n";
        }
    }

    // Sobrescreve receberDano para implementar uma habilidade defensiva
    void receberDano(int d) override {
        if (d > 0) {
            // Reduz o dano em 10%
            int danoReduzido = static_cast<int>(d * 0.9);
            std::cout << getNomeClasse() << " reduz o dano de " << d << " para " << danoReduzido << " (Aura Divina)\n";
            Personagem::receberDano(danoReduzido);
        } else {
            Personagem::receberDano(d);
        }
    }
};
