#include <iostream>

using namespace std;

class Vector{
private:
    float x;
    float y;

public:
    Vector(float _x = 0.0f, float _y = 0.0f) : x(_x), y(_y) {}

    float getX() const { return x; }
    float getY() const { return y; }

    Vector operator*(float k) const{
        return Vector(x * k, y * k);
    }

    friend Vector operator*(float k, const Vector& v){
        return Vector(k * v.x, k * v.y);
    }

    float operator*(const Vector& v) const{
        return (x * v.x) + (y * v.y);
    }

    Vector& operator+=(const Vector& v){
        x += v.x;
        y += v.y;
        return *this;
    }

    Vector& operator-=(const Vector& v){
        x -= v.x;
        y -= v.y;
        return *this;
    }

    friend istream& operator>>(istream& is, Vector& v){
        cout << "  Componente x: ";
        is >> v.x;
        cout << "  Componente y: ";
        is >> v.y;
        return is;
    }

    friend ostream& operator<<(ostream& os, const Vector& v){
        os << "(" << v.x << ", " << v.y << ")";
        return os;
    }
};

int main(){
    Vector v1, v2(2.0f, -3.0f);

    cout << "Ingrese las componentes del vector v1:" << endl;
    cin >> v1;

    cout << "\nVectores iniciales:" << endl;
    cout << "v1 = " << v1 << endl;
    cout << "v2 = " << v2 << endl;

    Vector v3 = v1 * 4;
    Vector v4 = 4 * v1;
    cout << "\n--- Multiplicacion por escalar ---" << endl;
    cout << "v1 * 4 = " << v3 << endl;
    cout << "4 * v1 = " << v4 << endl;

    float prodEscalar = v1 * v2;
    cout << "\n--- Producto escalar ---" << endl;
    cout << "v1 * v2 = " << prodEscalar << endl;

    v1 += v2;
    cout << "\n--- Suma con asignacion (v1 += v2) ---" << endl;
    cout << "Nuevo v1 = " << v1 << endl;

    v1 -= v2;
    cout << "\n--- Resta con asignacion (v1 -= v2) ---" << endl;
    cout << "v1 restaurado = " << v1 << endl;

    return 0;
}
