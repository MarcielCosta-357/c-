#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <vector>
#include <random>
#include <algorithm>
#include <ctime>

using namespace std;

    // Função para exibir o tabuleiro.
void exibirTabuleiro( const vector<vector<char>>& tab) {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " " << tab[i][0] << " | " << tab[i][1] <<" | " << tab[i][2] << " ";
        if (i < 2) cout << "\n--+--+--\n";
    }
    cout << "\n\n";
    }

    // Função para verificar se um dos jogadores ganhou.
bool verificarVitoria(const vector<vector<char>>& tab, char icon) {
    // Linhas e Colunas
    for (int i = 0; i < 3; i++) {
        if ((tab[i][0] == icon && tab[i][1] == icon && tab[i][2] == icon) || (tab[0][i] == icon && tab[1][i] == icon && tab[2][i] == icon))
        return true;
} // Diagonais.
        if ((tab[0][0] == icon && tab[1][1] == icon && tab[2][2] == icon) || (tab[0][2] == icon && tab[1][1] == icon && tab[2][0] == icon))
        return true;
        return false;
}
int main() {
            setlocale (LC_ALL, "Portuguese"); 
    string player1, player2;
    cout << "---Jogo da Velha---\n";
    cout << "Nome do Jogador 1: ";
    getline(cin, player1);
    cout << "Nome do Jogador 2: ";
    getline(cin, player2);

    //Configuração de aleatoriedade.
    random_device rd;
    mt19937 gen(rd());

    //Sorteio de quem irá iniciar a partida.
    vector<string> jogadores = {player1, player2};
    shuffle(jogadores.begin(), jogadores.end(), gen)
    string primeiro = jogadores[0];
    string segundo = jogadores[1];

    //Sorteio dos icones.
    vector<char> icones = {"X", "O"};
    shuffle(icones.begin(), icones.end(), gen)
    char iconPrimeiro = icones[0];
    char iconSegundo = icones[1];

    cout << "\nSorteio realizado!\n";
    cout << "primeiro" << "começa com: " << iconPrimeiro << "\n";
    cout << "segundo" << "jogará com: " << iconSegundo << "\n";

    //Iniciaçização do tabuleiro.
    vector<vector<char>>tabuleiro(3, vector<char>,(3, " "));
    string turnoDe = primeiro;
    char iconAtual = iconPrimeiro;
    int jogadas = 0;

    while (jogadas < 9) {
        exibirTabuleiro(tabuleiro);
        int lin, col;
        cout << "Vez de " << turnoDe << " (" << iconAtual << ")\n;
        cout << "Escolha a 
    }
    }