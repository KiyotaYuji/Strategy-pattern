#pragma once
#include "Personagem.h"

class Guerreiro : public Personagem {
public:
    Guerreiro(const std::string &nome = "Guerreiro")
        : Personagem(nome, 15, 8, 5, 120, 50) {}

    void habilidadePassiva() override {
        // Pele Dura - Reduz dano recebido em 20%
        std::cout << getNomeClasse() << " ativa Pele Dura: reducao de 20% do dano recebido\n";
    }

    // Sobrescreve receberDano para implementar a habilidade passiva
    void receberDano(int d) override {
        if (d > 0) {
            // Reduz o dano em 20%
            int danoReduzido = static_cast<int>(d * 0.8);
            std::cout << getNomeClasse() << " reduz o dano de " << d << " para " << danoReduzido << " (Pele Dura)\n";
            Personagem::receberDano(danoReduzido);
        } else {
            Personagem::receberDano(d);
        }
    }
};
