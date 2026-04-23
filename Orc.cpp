#include "Orc.h"
#include <iostream>
#include <algorithm>
using namespace std;

Orc::Orc(string nome, float vida, float dano, int raiva)
    : Personagem(nome, vida, dano), raiva(raiva) {}

int Orc::getRaiva() { return raiva; }

void Orc::setRaiva(int r) { raiva = r; }

float Orc::calcularDano() {
    float multiplicador = 1.0f + min(raiva, 150) * 0.01f;
    return dano * multiplicador;
}

void Orc::atacar(Personagem& alvo) {
    float danoFinal = calcularDano();
    cout << nome << " (Orc) atacou " << alvo.getNome() << " com fúria, causando " << danoFinal << " de dano!" << endl;
    alvo.receberDano(danoFinal);
}
