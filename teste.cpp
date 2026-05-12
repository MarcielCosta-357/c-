#include <iostream>
#include <vector>
#include <string>
#include <random>
#include <algorithm>
#include <ctime>

using namespace std;

// Função para exibir o tabuleiro atualizado
void exibirTabuleiro(const vector<vector<char>>& tab) {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " " << tab[i][0] << " | " << tab[i][1] << " | " << tab[i][2] << " ";
        if (i < 2) cout << "\n---+---+---\n";
    }
    cout << "\n\n";
}

// Função para verificar se alguém venceu
bool verificarVitoria(const vector<vector<char>>& tab, char icon) {
    // Linhas e Colunas
    for (int i = 0; i < 3; i++) {
        if ((tab[i][0] == icon && tab[i][1] == icon && tab[i][2] == icon) ||
            (tab[0][i] == icon && tab[1][i] == icon && tab[2][i] == icon))
            return true;
    }
    // Diagonais
    if ((tab[0][0] == icon && tab[1][1] == icon && tab[2][2] == icon) ||
        (tab[0][2] == icon && tab[1][1] == icon && tab[2][0] == icon))
        return true;

    return false;
}

int main() {
    string p1, p2;
    cout << "--- Atividade Avaliativa: Jogo da Velha (C++) ---\n";
    cout << "Nome do Jogador 1: ";
    getline(cin, p1);
    cout << "Nome do Jogador 2: ";
    getline(cin, p2);

    // Configuração de aleatoriedade
    random_device rd;
    mt19937 gen(rd());
    
    // Sorteio de quem começa
    vector<string> jogadores = {p1, p2};
    shuffle(jogadores.begin(), jogadores.end(), gen);
    string primeiro = jogadores[0];
    string segundo = jogadores[1];

    // Sorteio dos ícones
    vector<char> icones = {'X', 'O'};
    shuffle(icones.begin(), icones.end(), gen);
    char iconPrimeiro = icones[0];
    char iconSegundo = icones[1];

    cout << "\nSorteio realizado!\n";
    cout << primeiro << " começa com: " << iconPrimeiro << "\n";
    cout << segundo << " jogará com: " << iconSegundo << "\n";

    // Inicialização do tabuleiro
    vector<vector<char>> tabuleiro(3, vector<char>(3, ' '));
    string turnoDe = primeiro;
    char iconAtual = iconPrimeiro;
    int jogadas = 0;

    while (jogadas < 9) {
        exibirTabuleiro(tabuleiro);
        int lin, col;
        cout << "Vez de " << turnoDe << " (" << iconAtual << ")\n";
        cout << "Escolha a linha (0-2) e coluna (0-2) separadas por espaço: ";
        
        if (!(cin >> lin >> col) || lin < 0 || lin > 2 || col < 0 || col > 2) {
            cout << "Entrada inválida! Tente números entre 0 e 2.\n";
            cin.clear(); 
            cin.ignore(1000, '\n');
            continue;
        }

        if (tabuleiro[lin][col] != ' ') {
            cout << "Posição já ocupada! Tente novamente.\n";
            continue;
        }

        tabuleiro[lin][col] = iconAtual;
        jogadas++;

        if (verificarVitoria(tabuleiro, iconAtual)) {
            exibirTabuleiro(tabuleiro);
            cout << "Parabéns " << turnoDe << "! Você venceu!\n";
            return 0;
        }

        // Alterna jogador
        if (turnoDe == primeiro) {
            turnoDe = segundo;
            iconAtual = iconSegundo;
        } else {
            turnoDe = primeiro;
            iconAtual = iconPrimeiro;
        }
    }

    exibirTabuleiro(tabuleiro);
    cout << "Empate! O jogo terminou em 'Velha'.\n";

    return 0;
}