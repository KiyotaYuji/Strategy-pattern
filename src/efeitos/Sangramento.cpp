#include "../../include/efeitos/Sangramento.h"
#include "../../include/personagens/Personagem.h"
#include <iostream>

void Sangramento::aoAplicar(Personagem& alvo) {
    // Causa 5 de dano por turno
    std::cout << alvo.getNomeClasse() << " sofre com sangramento! -5 de vida\n";
    alvo.receberDano(5);
}
