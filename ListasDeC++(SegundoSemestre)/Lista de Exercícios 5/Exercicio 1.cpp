#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

    using namespace std;
    
class Carro {
public:
    string marca;
    int ano;

    void buzinar() {
        cout << "O carro da marca " << marca << " esta buzinando!" << endl;
    }
};

int main() {
    
    Carro carro1;
    carro1.marca = "Fiat";
    carro1.ano = 2022;

    Carro carro2;
    carro2.marca = "Ford";
    carro2.ano = 2023;

    carro1.buzinar();
    carro2.buzinar();

    return 0;
}