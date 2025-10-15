#pragma once
#include "Personagem.h"

class Mago : public Personagem {
public:
    Mago(const std::string &nome = "Mago")
        : Personagem(nome, 5, 7, 18, 70, 150) {}

    void habilidadePassiva() override {
        // Regeneracao de Mana - +10 mana por turno
        addMana(10);
        std::cout << getNomeClasse() << " regenera 10 pontos de mana. Mana atual: " << getMana() << "\n";
    }
};
