#ifndef ORC_H
#define ORC_H

#include "Personagem.h"

class Orc : public Personagem {
private:
    int raiva;

public:
    Orc(std::string nome, float vida, float dano, int raiva);
    int getRaiva();
    void setRaiva(int r);
    float calcularDano() override;
    void atacar(Personagem& alvo) override;
};

#endif
