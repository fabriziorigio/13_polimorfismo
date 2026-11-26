#include <iostream>
#include <string>

using namespace std;

class Cadena {
private:
    string texto;

public:
    Cadena(string texto = "");
    int longitud();

    Cadena operator+(Cadena& c);

    bool operator==(Cadena& c);
    bool operator!=(Cadena& c);
    bool operator<(Cadena& c);
    bool operator>(Cadena& c);
    bool operator<=(Cadena& c);
    bool operator>=(Cadena& c);

    bool operator!();
    char operator[](int i); 

    friend ostream& operator<<(ostream& os, Cadena c);
    friend istream& operator>>(istream& is, Cadena& c);
};

Cadena::Cadena(string texto) {
    this->texto = texto;
}

int Cadena::longitud() {
    return texto.length();
}

Cadena Cadena::operator+(Cadena& c) {
    return Cadena(this->texto + c.texto);
}

bool Cadena::operator==(Cadena& c) {
    return this->texto == c.texto;
}

bool Cadena::operator!=(Cadena& c) {
    return this->texto != c.texto;
}

bool Cadena::operator<(Cadena& c) {
    return this->texto < c.texto;
}

bool Cadena::operator>(Cadena& c) {
    return this->texto > c.texto;
}

bool Cadena::operator<=(Cadena& c) {
    return this->texto <= c.texto;
}

bool Cadena::operator>=(Cadena& c) {
    return this->texto >= c.texto;
}

bool Cadena::operator!() {
    return this->texto.empty();
}
char Cadena::operator[](int i) {
    if (i >= 0 && i < texto.length()) {
        return texto[i];
    }
    return '\0'; 
}

ostream& operator<<(ostream& os, Cadena c) {
    os << c.texto;
    return os;
}

istream& operator>>(istream& is, Cadena& c) {
    getline(is >> ws, c.texto); 
    return is;
}
int main() {
    Cadena c1, c2, c3;
    int opcion, pos;

    do {
        cout << "\n--- MENU MANIPULACION DE CADENAS ---\n";
        cout << "1. Ingresar cadenas\n";
        cout << "2. Concatenar cadenas (+)\n";
        cout << "3. Comparar cadenas (==, !=, <, >, <=, >=)\n";
        cout << "4. Determinar si una cadena esta vacia (!)\n";
        cout << "5. Acceder a un caracter individual ([])\n";
        cout << "6. Determinar la longitud\n";
        cout << "7. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingresa la primera cadena: ";
                cin >> c1;
                cout << "Ingresa la segunda cadena: ";
                cin >> c2;
                break;
            case 2:
                c3 = c1 + c2;
                cout << "Resultado de c1 + c2: " << c3 << endl;
                break;
            case 3:
                cout << "c1 == c2 : " << (c1 == c2 ? "Verdadero" : "Falso") << endl;
                cout << "c1 != c2 : " << (c1 != c2 ? "Verdadero" : "Falso") << endl;
                cout << "c1 < c2  : " << (c1 < c2 ? "Verdadero" : "Falso") << endl;
                cout << "c1 > c2  : " << (c1 > c2 ? "Verdadero" : "Falso") << endl;
                cout << "c1 <= c2 : " << (c1 <= c2 ? "Verdadero" : "Falso") << endl;
                cout << "c1 >= c2 : " << (c1 >= c2 ? "Verdadero" : "Falso") << endl;
                break;
            case 4:
                cout << "Cadena 1: " << (!c1 ? "Esta vacia" : "No esta vacia") << endl;
                cout << "Cadena 2: " << (!c2 ? "Esta vacia" : "No esta vacia") << endl;
                break;
            case 5:
                cout << "Ingresa el indice a consultar (0 a " << c1.longitud() - 1 << "): ";
                cin >> pos;
                cout << "Caracter en c1[" << pos << "]: " << c1[pos] << endl;
                break;
            case 6:
                cout << "Longitud de cadena 1: " << c1.longitud() << endl;
                cout << "Longitud de cadena 2: " << c2.longitud() << endl;
                break;
            case 7:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "Opcion no valida." << endl;
        }
    } while (opcion != 7);

    return 0;
}

