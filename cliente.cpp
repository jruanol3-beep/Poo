#include "Persona.cpp"
#include <iostream>
using namespace std;

class Cliente : public Persona {
private:
    string nit;

public:
    Cliente() {}
    Cliente(string nom, string ape, string dir, int tel, string n)
        : Persona(nom, ape, dir, tel) {
        nit = n;
    }

    void setNit(string n) { nit = n; }
    string getNit() { return nit; }

    void mostrar() {
        cout << "______________________" << endl;
        cout << "NIT: " << nit << endl;
        cout << "Nombre: " << nombres << endl;
        cout << "Apellido: " << apellidos << endl;
        cout << "Direccion: " << direccion << endl;
        cout << "Telefono: " << telefono << endl;
        cout << "______________________" << endl;
    }
};

