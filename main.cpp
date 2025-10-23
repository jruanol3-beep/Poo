#include "Cliente.cpp"
#include <iostream>
using namespace std;

int main() {
    string nit, nombres, apellidos, direccion;
    int telefono;

    cout << "Ingrese NIT: ";
    cin >> nit;
    cout << "Ingrese Nombres: ";
    cin >> nombres;
    cout << "Ingrese Apellidos: ";
    cin >> apellidos;
    cout << "Ingrese Direccion: ";
    cin >> direccion;
    cout << "Ingrese Telefono: ";
    cin >> telefono;

    Cliente obj(nombres, apellidos, direccion, telefono, nit);

    cout << "\n--- Datos del cliente ---" << endl;
    obj.mostrar();

    cout << "\nIngrese nuevo NIT: ";
    cin >> nit;
    obj.setNit(nit);

    cout << "\n--- Datos actualizados ---" << endl;
    obj.mostrar();

    return 0;
}

