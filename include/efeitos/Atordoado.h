#pragma once
#include "EfeitoStatus.h"

class Atordoado : public EfeitoStatus {
public:
    Atordoado(int turnos) : EfeitoStatus("Atordoado", turnos) {}
    void aoAplicar(Personagem& alvo) override;
};
