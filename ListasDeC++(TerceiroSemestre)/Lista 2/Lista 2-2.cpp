#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int valor;
    
    cout << "Digite um valor: ";
    cin >> valor;
    
  
    if (valor < 0) {
    cout << "Este valor é negativo: " << endl;
    } else {
        cout << "Este valor é positivo: " << endl;
    }
    
    return 0;
}
    