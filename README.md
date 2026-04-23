cat << 'EOF' > README.md
# 🎮 RPG simples que simula combate em turnos

Este trabalho foi publicado recentemente no GitHub com o objetivo de complementar o currículo.  
Foi desenvolvido em dupla com Pedro Rafael Domenighi.

---

## ⚙️ Como compilar

### 🐧 Linux
\`\`\`bash
g++ -std=c++11 -Wall -o batalha main.cpp Guerreiro.cpp Mago.cpp Orc.cpp Personagem.cpp Pocao.cpp
\`\`\`

### 🪟 Windows
\`\`\`bash
g++ -std=c++11 -o batalha main.cpp Guerreiro.cpp Mago.cpp Orc.cpp Personagem.cpp Pocao.cpp
\`\`\`

---

## 🧠 Como funciona o programa

Será solicitado um número de 1 a 3 para definir a quantidade de personagens que irão lutar.  
Esse número também será utilizado para definir a quantidade de inimigos.

Em seguida, para cada personagem, serão requisitados os seguintes dados:

- **Classe** → digite "guerreiro" ou "mago"  
- **Nome** → texto (string)  
- **Vida** → número  
- **Dano base** → número  
- **Multiplicador** → número que afeta o dano base  

📌 Observações:
- A classe **mago** possui dois multiplicadores  
- A classe dos inimigos não é solicitada ao usuário  

---

## ⚔️ Execução do combate

Após o preenchimento dos dados, a simulação ocorre automaticamente.

Durante o combate:
- Cada personagem realiza ataques que reduzem a vida do adversário  
- Poções de cura são utilizadas automaticamente  
- A batalha termina quando todos os membros de um dos times tiverem vida igual a 0  

---

## 📚 Pré-requisitos do trabalho

- Pelo menos 5 classes de domínio relacionadas entre si  
- Uso de herança e mais um tipo de relacionamento (associação, agregação ou composição)  
- Pelo menos 2 métodos com regras de negócio implementadas  
- Métodos de inicialização e construtores  
- Preferencialmente uso de sobrecarga e/ou sobrescrita  
- Programa com fluxo de execução que demonstre:
  - instanciação de objetos  
  - controle em memória  
  - troca de mensagens entre objetos executando regras de negócio  

O fluxo pode ser implementado em console, interface gráfica ou testes unitários, desde que manipule os objetos em memória.
EOF

