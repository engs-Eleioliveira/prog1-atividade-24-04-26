#include <iostream>
using namespace std;

int main() {
    float nota;

    cout << "Digite uma nota de 0 a 10: ";
    cin >> nota;

    while (nota < 0 || nota > 10) {
        cout << "Valor invalido! Digite novamente: ";
        cin >> nota;
    }

    cout << "Nota valida: " << nota << endl;

    return 0;
}