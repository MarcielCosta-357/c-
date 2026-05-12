#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos


// Usar o namespace std para facilitar a escrita (evita std::cout, std::endl, etc.)
using namespace std;


// Representa um retângulo e fornece métodos para calcular sua área e perímetro.

class Retangulo {
private:
    // Atributos privados para armazenar as dimensões do retângulo.
    double largura;
    double altura;

public:
    // Um construtor padrão que inicializa o retângulo com valores zero.
    Retangulo() {
        largura = 0.0;
        altura = 0.0;
    }

    // Métodos Setters (para modificar os atributos)
    // Define a largura do retângulo.
    // L é o novo valor para a largura. Valores negativos são tratados como zero.
    void set_largura(double l) {
        if (l >= 0) {
            largura = l;
        } else {
            cout << "Aviso: Largura não pode ser negativa. Definida como 0." << endl;
            largura = 0;
        }
    }

    //Define a altura do retângulo.
    // A é o novo valor para a altura. Valores negativos são tratados como zero.
    void set_altura(double a) {
        if (a >= 0) {
            altura = a;
        } else {
            cout << "Aviso: Altura não pode ser negativa. Definida como 0." << endl;
            altura = 0;
        }
    }

    // Métodos Getters (para acessar os atributos)
    // Obtém o valor atual da largura.
    //returna o valor da largura.
    double get_largura() const {
        return largura;
    }

    // Obtém o valor atual da altura.
    //returna o valor da altura.
    double get_altura() const {
        return altura;
    }

    // Métodos de Cálculo
    // Calcula a área do retângulo.
    // Fórmula: área = largura * altura
    // returna o valor da área calculada.
    double calcular_area() const {
        return largura * altura;
    }

    // Calcula o perímetro do retângulo.
    // Fórmula: perímetro = 2 * (largura + altura)
    // return o valor do perímetro calculado.
    double calcular_perimetro() const {
        return 2 * (largura + altura);
    }
}; 

int main() {
    // 1. Criar um objeto (instância) da classe Retangulo.
    Retangulo meu_retangulo;

    // 2. Atribuir valores de largura e altura usando os métodos "setters".
    meu_retangulo.set_largura(15.5);
    meu_retangulo.set_altura(10.0);

    // Exibir os valores armazenados para verificação, usando os "getters".
    cout << "Dimensões do Retângulo" << endl;
    cout << "Largura: " << meu_retangulo.get_largura() << " unidades" << endl;
    cout << "Altura: " << meu_retangulo.get_altura() << " unidades" << endl;
    cout << "------------------------------" << endl;

    // 3. Calcular a área e o perímetro usando os métodos da classe.
    double area = meu_retangulo.calcular_area();
    double perimetro = meu_retangulo.calcular_perimetro();

    // 4. Exibir os resultados.
    cout << "\nResultados" << endl;
    cout << "A área do retângulo é: " << area << " unidades quadradas" << endl;
    cout << "O perímetro do retângulo é: " << perimetro << " unidades" << endl;
    cout << "--------------------" << endl;

    return 0; 
}