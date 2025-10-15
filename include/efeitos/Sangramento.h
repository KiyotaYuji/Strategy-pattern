#pragma once
#include "EfeitoStatus.h"

class Sangramento : public EfeitoStatus {
public:
    Sangramento(int turnos) : EfeitoStatus("Sangramento", turnos) {}
    void aoAplicar(Personagem& alvo) override;
};
