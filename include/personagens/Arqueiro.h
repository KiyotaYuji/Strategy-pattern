#pragma once
#include "Personagem.h"
#include <random>

class Arqueiro : public Personagem {
public:
    Arqueiro(const std::string &nome = "Arqueiro")
        : Personagem(nome, 8, 15, 7, 90, 80) {}

    void habilidadePassiva() override {
        // Esquiva - 25% de chance de evitar um ataque
        std::cout << getNomeClasse() << " esta alerta para esquivas (25% de chance)\n";
    }

    // Sobrescreve receberDano para implementar a habilidade passiva
    void receberDano(int d) override {
        if (d > 0) {
            // 25% de chance de esquivar
            std::random_device rd;
            std::mt19937 gen(rd());
            std::uniform_int_distribution<> dis(1, 100);
            if (dis(gen) <= 25) {
                std::cout << getNomeClasse() << " esquiva completamente do ataque!\n";
                return; // Nao recebe dano
            }
        }
        Personagem::receberDano(d);
    }
};
