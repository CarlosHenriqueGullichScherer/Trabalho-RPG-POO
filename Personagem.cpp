#include <iostream>
#include "Personagem.h"
using namespace std;

        
    Personagem::Personagem(string nome, float vida, float dano)
    : nome(nome), vida(vida), dano(dano), vidaOriginal(vida) {}
       

    float Personagem::getVida() {return vida; }
    void Personagem::setVida(float v) {vida = v; }

    string Personagem::getNome() {return nome;}
    void Personagem::setNome(string n) {nome = n;}

    float Personagem::getDano() {return dano;}
    void Personagem::setDano(float n) {dano = n;}

    float::Personagem::getvidaOriginal() const {return vidaOriginal;}

    void Personagem::receberDano(float DanoRecebido){
        vida -= DanoRecebido;
        if(vida <= 0){
            vida = 0;
            cout << nome << " sofreu dano demais e agora está morto!" << endl;
        }else{
            cout << nome << " recebeu " << DanoRecebido << " de dano! Vida restante: " << vida << endl;
        }
        
    }


