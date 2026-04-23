#include <iostream>
#include <vector>
#include <limits>
#include <cstdlib>
#include <ctime>
#include "Guerreiro.h"
#include "Mago.h"
#include "Orc.h"

using namespace std;
// como compilar no linux g++ -std=c++11 -Wall -o batalha main.cpp Guerreiro.cpp Mago.cpp Orc.cpp Personagem.cpp Pocao.cpp
//como compilar no windows g++ -std=c++11 -o batalha main.cpp Guerreiro.cpp Mago.cpp Orc.cpp Personagem.cpp Pocao.cpp

int main() {
    srand(time(nullptr));
    int qtd;
    vector<Personagem*> aliados;
    vector<Personagem*> inimigos;


    cout << "Quantos aliados contra quantos inimigos (1 a 3)? ";
    cin >> qtd;
    while (qtd < 1 || qtd > 3) {
        cout << "Número inválido. Digite entre 1 e 3: ";
        cin >> qtd;
    }

    for (int i = 0; i < qtd; i++) {
        string tipo, nome;
        float vida, dano;

        cout << "\nAliado #" << i + 1 << endl;
        cout << "Tipo (guerreiro ou mago): ";
        cin >> tipo;
        cout << "Nome: ";
        cin >> nome;
        cout << "Vida: ";
        cin >> vida;
        cout << "Dano base: ";
        cin >> dano;

        if (tipo == "guerreiro") {
            int forca;
            cout << "Força: ";
            cin >> forca;
            aliados.push_back(new Guerreiro(nome, vida, dano, forca, vida * 0.3f));
        } else if (tipo == "mago") {
            int sabedoria, mana;
            cout << "Sabedoria: ";
            cin >> sabedoria;
            cout << "Mana: ";
            cin >> mana;
            aliados.push_back(new Mago(nome, vida, dano, sabedoria, mana, vida * 0.3f));
        } else {
            cout << "Tipo inválido. Repita a entrada." << endl;
            i--;
        }
    }


    for (int i = 0; i < qtd; i++) {
        string nome;
        float vida, dano;
        int raiva;

        cout << "\nOrc #" << i + 1 << endl;
        cout << "Nome: ";
        cin >> nome;
        cout << "Vida: ";
        cin >> vida;
        cout << "Dano base: ";
        cin >> dano;
        cout << "Raiva: ";
        cin >> raiva;

        inimigos.push_back(new Orc(nome, vida, dano, raiva));
    }

    // Batalha por turnos
    int turno = 1;
    while (true) {
        cout << "\n======= TURNO " << turno++ << " =======\n";

        // Turno dos aliados
        for (Personagem* aliado : aliados) {
            if (aliado->getVida() <= 0) continue;

            if (aliado->getVida() <= aliado->getvidaOriginal() / 2) {
                // Verifica se é guerreiro ou mago e usa poção
                if (Guerreiro* g = dynamic_cast<Guerreiro*>(aliado)) {
                    g->usarPocao();
                } else if (Mago* m = dynamic_cast<Mago*>(aliado)) {
                    m->usarPocao();
                }
            }

            // Escolher alvo vivo
            Personagem* alvo = nullptr;
            for (Personagem* orc : inimigos) {
                if (orc->getVida() > 0) {
                    alvo = orc;
                    break;
                }
            }

            if (alvo) aliado->atacar(*alvo);
        }

        // Verifica se todos os orcs morreram
        bool orcsMortos = true;
        for (Personagem* orc : inimigos) {
            if (orc->getVida() > 0) {
                orcsMortos = false;
                break;
            }
        }
        if (orcsMortos) {
            cout << "\nVitória dos aliados! Todos os orcs foram derrotados!\n";
            break;
        }

        // Turno dos orcs
        for (Personagem* orc : inimigos) {
            if (orc->getVida() <= 0) continue;

            Personagem* alvo = nullptr;
            for (Personagem* aliado : aliados) {
                if (aliado->getVida() > 0) {
                    alvo = aliado;
                    break;
                }
            }

            if (alvo) orc->atacar(*alvo);
        }

        // Verifica se todos os aliados morreram
        bool aliadosMortos = true;
        for (Personagem* aliado : aliados) {
            if (aliado->getVida() > 0) {
                aliadosMortos = false;
                break;
            }
        }
        if (aliadosMortos) {
            cout << "\nDerrota! Todos os aliados foram derrotados pelos orcs!\n";
            break;
        }
    }


    for (Personagem* p : aliados) delete p;
    for (Personagem* p : inimigos) delete p;

    return 0;
}
