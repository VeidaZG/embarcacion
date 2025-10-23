#include <iostream>
#include "Embarcacion.h"
using namespace std;

int main() {
    int op;
    cout << "1. Velero\n2. Yate\n3. Lancha\nElige una opción: ";
    cin >> op;

    if (op == 1) {
        Velero *v = new Velero();
        v->solicitar();
        v->navegar();
        v->izarVelas();
        v->atracar();
        delete v;
    }
    else if (op == 2) {
        Yate *y = new Yate();
        y->solicitar();
        y->activarMotor();
        y->atracar();
        delete y;
    }
    else if (op == 3) {
        Lancha *l = new Lancha();
        l->solicitar();
        l->acelerar();
        l->atracar();
        delete l;
    }
    else {
        cout << "Opción no válida\n";
    }

    return 0;
}
