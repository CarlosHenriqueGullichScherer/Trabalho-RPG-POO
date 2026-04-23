#include <iostream>
#include <string>
#include "Guerreiro.h"
#include <algorithm>

using namespace std;

Guerreiro::Guerreiro(string nome, float vida, float dano, int forca, float curaPocao)
    : Personagem(nome, vida, dano), forca(forca), pocao(curaPocao), pocaoUsada(false) {}

    int Guerreiro::getForca() {return forca;}

    void Guerreiro::setForca(int novaForca) {forca = novaForca;}

    void Guerreiro::usarPocao(){
        if (pocaoUsada) {
        cout << nome << " já usou a poção." << endl;
        return;
    }    
        pocao.usar(*this);
        pocaoUsada = true;
    }

    float Guerreiro::calcularDano(){
        float multiplicador = 1.0f + min(forca, 100) * 0.01f;
        return dano * multiplicador;
    }
    void Guerreiro::atacar(Personagem &alvo){
        float danoFinal = calcularDano();
        cout << nome << " desferiu um golpe em " << alvo.getNome() << " causando " << danoFinal << " pontos de de dano" << endl;
        alvo.receberDano(danoFinal);
    }
