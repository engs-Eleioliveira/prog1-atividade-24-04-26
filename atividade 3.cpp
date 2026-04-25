#include <iostream>
using namespace std;

int main() {
    int secreto = 7;
    int palpite;

    cout << "Tente adivinhar o numero secreto de 1 a 10: ";
    cin >> palpite;

    while (palpite != secreto) {
        if (palpite > secreto) {
            cout << "Muito alto! Tente novamente: ";
        } else {
            cout << "Muito baixo! Tente novamente: ";
        }
        cin >> palpite;
    }

    cout << "Parabens! Voce acertou!" << endl;

    return 0;
}