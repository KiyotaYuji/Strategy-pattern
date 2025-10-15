#include "../../include/efeitos/Atordoado.h"
#include "../../include/personagens/Personagem.h"
#include <iostream>

void Atordoado::aoAplicar(Personagem& alvo) {
    // Faz o personagem perder o proximo turno
    alvo.setAtordoado(true);
    std::cout << alvo.getNomeClasse() << " esta atordoado e perdera o proximo turno!\n";
}
