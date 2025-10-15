#include "include/personagens/Guerreiro.h"
#include "include/personagens/Mago.h"
#include "include/personagens/Arqueiro.h"
#include "include/personagens/Paladino.h"
#include "include/armas/EspadaLonga.h"
#include "include/armas/CajadoArcano.h"
#include "include/armas/ArcoElfico.h"
#include "include/armas/MachadoGuerra.h"
#include "include/armas/AdagaSombria.h"
#include "include/armas/LancaSagrada.h"
#include "include/batalha/batalha.h"
#include <memory>
#include <vector>
#include <iostream>

void mostrarMenu() {
    std::cout << "\n========================================\n";
    std::cout << "    SISTEMA DE COMBATE RPG - STRATEGY   \n";
    std::cout << "========================================\n\n";
    std::cout << "Escolha um cenario de batalha:\n\n";
    std::cout << "1. Guerreiro vs Mago (Espada vs Cajado)\n";
    std::cout << "2. Arqueiro vs Guerreiro (Arco vs Machado)\n";
    std::cout << "3. Mago vs Arqueiro (Cajado vs Adaga)\n";
    std::cout << "4. Paladino vs Grupo de Inimigos\n";
    std::cout << "5. Demonstracao de Todas as Armas\n";
    std::cout << "6. Teste de Troca de Armas em Batalha\n";
    std::cout << "0. Sair\n\n";
    std::cout << "Escolha: ";
}

void batalha1() {
    std::cout << "\n=== CENARIO 1: Guerreiro vs Mago ===\n";
    std::cout << "----------------------------------------\n";

    auto jogador = std::make_shared<Guerreiro>("Arthas");
    auto inimigo = std::make_shared<Mago>("Necromante");
    
    jogador->equiparArma(std::make_shared<EspadaLonga>());
    inimigo->equiparArma(std::make_shared<CajadoArcano>());
    
    std::vector<std::shared_ptr<Personagem>> inimigos = {inimigo};
    Batalha batalha(jogador, inimigos);
    batalha.iniciar();
}

void batalha2() {
    std::cout << "\n=== CENARIO 2: Arqueiro vs Guerreiro ===\n";
    std::cout << "----------------------------------------\n";

    auto jogador = std::make_shared<Arqueiro>("Legolas");
    auto inimigo = std::make_shared<Guerreiro>("Orc Warchief");

    jogador->equiparArma(std::make_shared<ArcoElfico>());
    inimigo->equiparArma(std::make_shared<MachadoGuerra>());

    std::vector<std::shared_ptr<Personagem>> inimigos = {inimigo};
    Batalha batalha(jogador, inimigos);
    batalha.iniciar();
}

void batalha3() {
    std::cout << "\n=== CENARIO 3: Mago vs Arqueiro ===\n";
    std::cout << "----------------------------------------\n";

    auto jogador = std::make_shared<Mago>("Gandalf");
    auto inimigo = std::make_shared<Arqueiro>("Assassino");

    jogador->equiparArma(std::make_shared<CajadoArcano>());
    inimigo->equiparArma(std::make_shared<AdagaSombria>());

    std::vector<std::shared_ptr<Personagem>> inimigos = {inimigo};
    Batalha batalha(jogador, inimigos);
    batalha.iniciar();
}

void batalha4() {
    std::cout << "\n=== CENARIO 4: Paladino vs Grupo de Inimigos ===\n";
    std::cout << "------------------------------------------------\n";
    std::cout << "O Paladino enfrenta multiplos inimigos!\n";

    auto jogador = std::make_shared<Paladino>("Uther");
    auto inimigo1 = std::make_shared<Mago>("Bruxo Sombrio");
    auto inimigo2 = std::make_shared<Arqueiro>("Goblin Arqueiro");

    jogador->equiparArma(std::make_shared<LancaSagrada>());
    inimigo1->equiparArma(std::make_shared<CajadoArcano>());
    inimigo2->equiparArma(std::make_shared<AdagaSombria>());

    std::vector<std::shared_ptr<Personagem>> inimigos = {inimigo1, inimigo2};
    Batalha batalha(jogador, inimigos);
    batalha.iniciar();
}

void demonstracaoArmas() {
    std::cout << "\n=== DEMONSTRACAO DE TODAS AS ARMAS ===\n";
    std::cout << "========================================\n\n";

    auto guerreiro = std::make_shared<Guerreiro>("Teste Guerreiro");
    auto alvo = std::make_shared<Mago>("Alvo de Teste");
    alvo->equiparArma(std::make_shared<CajadoArcano>());

    std::vector<std::shared_ptr<Personagem>> alvos = {alvo};

    std::cout << "1. ESPADA LONGA (Forca >= 10, 30% Sangramento)\n";
    guerreiro->equiparArma(std::make_shared<EspadaLonga>());
    std::cout << "   Dano: 15 | Mana: 0\n";
    guerreiro->atacar(alvos);

    std::cout << "\n2. MACHADO DE GUERRA (Forca >= 15, 25% Atordoar)\n";
    guerreiro->equiparArma(std::make_shared<MachadoGuerra>());
    std::cout << "   Dano: 18 | Mana: 5\n";
    guerreiro->atacar(alvos);

    auto arqueiro = std::make_shared<Arqueiro>("Teste Arqueiro");

    std::cout << "\n3. ARCO ELFICO (Destreza >= 8, Ataque em Area)\n";
    arqueiro->equiparArma(std::make_shared<ArcoElfico>());
    std::cout << "   Dano: 12 | Mana: 15\n";
    arqueiro->atacar(alvos);

    std::cout << "\n4. ADAGA SOMBRIA (Destreza >= 12, Dano Triplo se Desprevenido)\n";
    arqueiro->equiparArma(std::make_shared<AdagaSombria>());
    std::cout << "   Dano: 10 (30x se furtivo) | Mana: 10\n";
    arqueiro->atacar(alvos);

    auto mago = std::make_shared<Mago>("Teste Mago");

    std::cout << "\n5. CAJADO ARCANO (Inteligencia >= 12, Queimadura)\n";
    mago->equiparArma(std::make_shared<CajadoArcano>());
    std::cout << "   Dano: 8 + Queimadura (10/turno por 2 turnos) | Mana: 25\n";
    mago->atacar(alvos);

    auto paladino = std::make_shared<Paladino>("Teste Paladino");

    std::cout << "\n6. LANCA SAGRADA (Arma Especial do Paladino)\n";
    paladino->equiparArma(std::make_shared<LancaSagrada>());
    std::cout << "   Dano: 14 | Mana: 20\n";
    paladino->atacar(alvos);

    std::cout << "\n========================================\n";
}

void testeTrocaArmas() {
    std::cout << "\n=== TESTE DE TROCA DE ARMAS EM BATALHA ===\n";
    std::cout << "-------------------------------------------\n";
    std::cout << "O Guerreiro comeca com Espada e troca para Machado!\n\n";

    auto jogador = std::make_shared<Guerreiro>("Guerreiro Versatil");
    auto inimigo = std::make_shared<Mago>("Mago das Trevas");

    // Comeca com Espada
    jogador->equiparArma(std::make_shared<EspadaLonga>());
    inimigo->equiparArma(std::make_shared<CajadoArcano>());

    std::vector<std::shared_ptr<Personagem>> inimigos = {inimigo};
    Batalha batalha(jogador, inimigos);

    std::cout << "> Equipando Espada Longa...\n";
    std::cout << "> Iniciando batalha...\n\n";

    // Simula troca de arma durante batalha
    std::cout << "DICA: Durante a batalha, o sistema permite trocar armas!\n";
    std::cout << "      Use batalha.trocarArma(std::make_shared<MachadoGuerra>());\n\n";

    batalha.iniciar();
}

int main() {
    int escolha;

    do {
        mostrarMenu();
        std::cin >> escolha;

        switch(escolha) {
            case 1:
                batalha1();
                break;
            case 2:
                batalha2();
                break;
            case 3:
                batalha3();
                break;
            case 4:
                batalha4();
                break;
            case 5:
                demonstracaoArmas();
                break;
            case 6:
                testeTrocaArmas();
                break;
            case 0:
                std::cout << "\nObrigado por jogar! Ate a proxima aventura!\n\n";
                break;
            default:
                std::cout << "\nOpcao invalida! Tente novamente.\n";
        }

        if (escolha != 0) {
            std::cout << "\n\nPressione ENTER para continuar...";
            std::cin.ignore();
            std::cin.get();
        }

    } while(escolha != 0);

    return 0;
}
