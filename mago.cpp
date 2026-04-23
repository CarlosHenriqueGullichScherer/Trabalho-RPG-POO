#include <iostream>
#include <string>
#include "Mago.h"
#include <algorithm>

 Mago::Mago(string nome, float vida, float dano, int sabedoria, int mana, float usarPocao)
        : Personagem(nome,vida, dano), sabedoria(sabedoria), mana(mana), pocao(usarPocao), pocaoUsada(false) {}
 
            int Mago::getSabedoria() {return sabedoria;}
            void Mago::setSabedoria(int s) {sabedoria = s;}

            int Mago::getMana() {return mana;}
            void Mago::setMana(int m) {mana = m;}

            float Mago::calcularDano(){
                float multiplicador = 1.0f + (min(sabedoria, 100) * 0.01f) / 2;
                float multiplicador2 = 1.0f + (min(mana,50) * 0.02f) / 3;
                return (dano * multiplicador) * multiplicador2; 
            }

            void Mago::usarPocao(){
                if (pocaoUsada) {
                    cout << nome << " já usou a poção." << endl;
                    return;
            }       
                pocao.usar(*this);
                pocaoUsada = true;
            }

            void Mago::atacar(Personagem &alvo){
                float danoFinal = calcularDano();
                cout << nome << " lançou um feitiço em " << alvo.getNome() << " causando " << danoFinal << " pontos de dano" << endl;
                alvo.receberDano(danoFinal);
            }