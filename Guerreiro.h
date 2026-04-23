#ifndef GUERREIRO_H
#define GUERREIRO_H

#include "Personagem.h"
#include "Pocao.h"

class Guerreiro : public Personagem {
    private:
        int forca;
        Pocao pocao;
        bool pocaoUsada;
    
    public: 
         Guerreiro(string nome, float vida, float dano, int forca, float curaPocao);
        void atacar(Personagem& alvo) override;
        float calcularDano() override;
        void usarPocao();
        
        int getForca();
        void setForca(int novaForca);
};

#endif