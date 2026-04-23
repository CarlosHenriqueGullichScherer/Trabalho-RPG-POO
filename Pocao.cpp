#include "Pocao.h"
#include "Personagem.h"
#include <iostream>
using namespace std;

Pocao::Pocao(float cura) : cura(cura) {}

float Pocao::getCura() { return cura; }

void Pocao::setCura(float novaCura) { cura = novaCura; }

void Pocao::usar(Personagem& alvo) {
    cout << "Poção usada em " << alvo.getNome() << ", restaurando " << cura << " de vida!" << endl;
    alvo.setVida(alvo.getVida() + cura);
}