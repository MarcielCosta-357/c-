#include <iostream>
#include <iomanip>
#include <locale>

using namespace std;

class DataHora {
private:
    // Atributos para armazenar data e hora
    int dia_, mes_, ano_;
    int hora_, minuto_, segundo_;

public:
    // a. Construtor que inicializa data e hora com valores do usuário
    // Correção: Usar os nomes dos parâmetros (d, m, a, h, min, s) para inicializar os atributos
    DataHora(int d, int m, int a, int h, int min, int s) :
        dia_(d), mes_(m), ano_(a), hora_(h), minuto_(min), segundo_(s) {
        cout << "-> Construtor (data e hora completas) foi chamado." << endl;
    }

    // b. Construtor que inicializa apenas a data (hora = 00:00:00)
    // Correção: Usar os nomes dos parâmetros (d, m, a)
    DataHora(int d, int m, int a) :
        dia_(d), mes_(m), ano_(a), hora_(0), minuto_(0), segundo_(0) {
        cout << "-> Construtor (apenas data) foi chamado." << endl;
    }

    // c. Construtor que inicializa apenas a hora (data = 01/01/1970)
    // Correção: Usar os nomes dos parâmetros (h, min, s)
    DataHora(int h, int min, int s) :
        dia_(1), mes_(1), ano_(1970), hora_(h), minuto_(min), segundo_(s) {
        cout << "-> Construtor (apenas hora) foi chamado." << endl;
    }

    // d. Construtor padrão (data = 01/01/1970, hora = 00:00:00)
    // Correção: Usar os nomes dos atributos com underscore (dia_, mes_, etc.)
    DataHora() :
        dia_(1), mes_(1), ano_(1970), hora_(0), minuto_(0), segundo_(0) {
        cout << "-> Construtor (padrao) foi chamado." << endl;
    }

    // e. Método para exibir a data e hora formatada
    void exibir() {
        cout << "Data e Hora