#include <iostream>
using namespace std;

int main() {
    double nota1, nota2, nota3, nota4, nota5, nota6;
    double mesatarja;

    cout << "Shkruaj noten e pare: ";
    cin >> nota1;

    cout << "Shkruaj noten e dyte: ";
    cin >> nota2;

    cout << "Shkruaj noten e trete: ";
    cin >> nota3;

    cout << "Shkruaj noten e katert: ";
    cin >> nota4;

    cout << "Shkruaj noten e peste: ";
    cin >> nota5;

    cout << "Shkruaj noten e gjashte: ";
    cin >> nota6;

    mesatarja = (nota1 + nota2 + nota3 + nota4 + nota5 + nota6) / 6;

    cout << "Mesatarja eshte: " << mesatarja << endl;

    if (mesatarja >= 6) {
        cout << "Studenti ka kaluar." << endl;
    } else {
        cout << "Studenti nuk ka kaluar." << endl;
    }

    return 0;
}
// Projekti per llogaritjen e notave.