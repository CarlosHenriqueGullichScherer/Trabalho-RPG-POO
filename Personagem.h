#ifndef PERSONAGEM_H
#define PERSONAGEM_H

#include <string>
#include "Pocao.h"
using namespace std;

class Personagem {
protected: //da acesso as classes filhas 
   string nome;
   float vida;
   float dano;
   float vidaOriginal; //usado em um cálculo na main
public:
   Personagem(string nome, float vida, float dano);
    virtual void atacar(Personagem& alvo) = 0; // Método abstrato
    void receberDano(float danoRecebido);
    virtual float calcularDano() = 0; // 0 significa não ter implementação na superclasse


    string getNome();
    void setNome(string n);
    float getVida();
    void setVida(float v);
    float getDano();
    void setDano(float n) ;
    float getvidaOriginal() const;
    virtual ~Personagem() {} //garante que os dados sejam apagados corrretamente
};

#endif
