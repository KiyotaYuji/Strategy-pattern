#include "../../include/efeitos/Queimadura.h"
#include "../../include/personagens/Personagem.h"
#include <iostream>

void Queimadura::aoAplicar(Personagem& alvo) {
    // Causa 10 de dano por turno
    std::cout << alvo.getNomeClasse() << " sofre com queimaduras! -10 de vida\n";
    alvo.receberDano(10);
}
