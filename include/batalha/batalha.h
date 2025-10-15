#pragma once
#include <memory>
#include <iostream>
#include <vector>
#include <random>
#include "../personagens/Personagem.h"

class Batalha {
private:
    std::shared_ptr<Personagem> jogador;
    std::vector<std::shared_ptr<Personagem>> inimigos;
    int turno = 0;

    // Sistema de critico
    bool verificaCritico() {
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<> dis(1, 100);
        return dis(gen) <= 15; // 15% de chance de critico
    }

public:
    Batalha(std::shared_ptr<Personagem> p, std::vector<std::shared_ptr<Personagem>> i)
        : jogador(p), inimigos(i) {}

    void iniciar() {
        std::cout << "\n===== INICIO DA BATALHA =====\n";
        std::cout << jogador->getNomeClasse() << " vs ";
        for (auto& inimigo : inimigos) {
            std::cout << inimigo->getNomeClasse() << " ";
        }
        std::cout << "\n\n";

        while (true) {
            turno++;
            std::cout << "\n===== TURNO " << turno << " =====\n";

            // Processar efeitos no jogador
            jogador->processarEfeitos();

            // Verificar se jogador esta vivo
            if (!jogador->estaVivo()) {
                std::cout << "\nJogador " << jogador->getNomeClasse() << " foi derrotado!\n";
                std::cout << "===== FIM DA BATALHA =====\n";
                return;
            }

            // Turno do jogador
            if (!jogador->estaAtordoado()) {
                std::cout << "\n>>> TURNO DO JOGADOR <<<\n";
                jogador->habilidadePassiva();

                // Atacar um inimigo
                if (!inimigos.empty()) {
                    // Verificar critico
                    bool critico = verificaCritico();
                    if (critico) {
                        std::cout << "CRITICO! Dano dobrado neste ataque!\n";
                    }

                    std::vector<std::shared_ptr<Personagem>> alvoUnico = {inimigos[0]};
                    jogador->atacar(alvoUnico);
                }
            } else {
                std::cout << jogador->getNomeClasse() << " esta atordoado e perde o turno!\n";
                jogador->setAtordoado(false);
            }

            // Processar efeitos e remover inimigos mortos
            for (auto it = inimigos.begin(); it != inimigos.end();) {
                (*it)->processarEfeitos();
                if (!(*it)->estaVivo()) {
                    std::cout << (*it)->getNomeClasse() << " foi derrotado!\n";
                    it = inimigos.erase(it);
                } else {
                    ++it;
                }
            }

            // Verificar se todos os inimigos foram derrotados
            if (inimigos.empty()) {
                std::cout << "\nVitoria! Todos os inimigos foram derrotados!\n";
                std::cout << "===== FIM DA BATALHA =====\n";
                return;
            }

            // Turno dos inimigos
            std::cout << "\n>>> TURNO DOS INIMIGOS <<<\n";
            for (auto& inimigo : inimigos) {
                inimigo->habilidadePassiva();

                if (!inimigo->estaAtordoado()) {
                    std::vector<std::shared_ptr<Personagem>> alvoJogador = {jogador};
                    inimigo->atacar(alvoJogador);
                } else {
                    std::cout << inimigo->getNomeClasse() << " esta atordoado e perde o turno!\n";
                    inimigo->setAtordoado(false);
                }

                // Verificar se jogador ainda esta vivo apos cada ataque
                if (!jogador->estaVivo()) {
                    std::cout << "\nJogador " << jogador->getNomeClasse() << " foi derrotado!\n";
                    std::cout << "===== FIM DA BATALHA =====\n";
                    return;
                }
            }

            // Mostrar status
            std::cout << "\n" << jogador->getNomeClasse() << " - Vida: " << jogador->getVida()
                      << " | Mana: " << jogador->getMana() << "\n";
        }
    }

    void trocarArma(std::shared_ptr<Arma> novaArma) {
        jogador->equiparArma(novaArma);
        std::cout << jogador->getNomeClasse() << " equipou " << novaArma->nome() << "\n";
    }
};
