#ifndef POCAO_H
#define POCAO_H

class Personagem; 

class Pocao {
private:
    float cura;

public:
    Pocao(float cura);
    float getCura();
    void setCura(float novaCura);
    void usar(Personagem& alvo);
};

#endif
