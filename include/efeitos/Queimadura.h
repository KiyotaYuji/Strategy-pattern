#pragma once
#include "EfeitoStatus.h"

class Queimadura : public EfeitoStatus {
public:
    Queimadura(int turnos) : EfeitoStatus("Queimadura", turnos) {}
    void aoAplicar(Personagem& alvo) override;
};
