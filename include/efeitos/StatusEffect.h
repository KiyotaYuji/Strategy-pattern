#pragma once
#include <string>
class Personagem;

class StatusEffect {
public:
    std::string name;
    int remainingTurns;
    StatusEffect(const std::string &n,int turns): name(n), remainingTurns(turns) {}
    virtual ~StatusEffect() = default;
    virtual void onApply(Personagem& target) {}
    virtual void onTurnStart(Personagem& target) {}
    virtual void onTurnEnd(Personagem& target) {}
    bool expired() const { return remainingTurns <= 0; }
};
