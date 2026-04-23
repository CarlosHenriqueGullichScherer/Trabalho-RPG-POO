#ifndef MAGO_H
#define MAGO_H

#include "Personagem.h"
#include "Pocao.h"

class Mago : public Personagem{
private:
    int sabedoria;
    int mana;
    Pocao pocao;
    bool pocaoUsada;
public:
    Mago(string nome, float vida, float dano, int sabedoria, int mana, float curaPocao);
    void atacar(Personagem& alvo) override;
    float calcularDano() override;
    void usarPocao();

    int getSabedoria();
    void setSabedoria(int s);
    int getMana();
    void setMana(int m);

};

#endif
