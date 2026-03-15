// Programacion_Avanzada_LAB_0.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <string>

using namespace std;

// CLASE : Representa la abstracción de un objeto de la realidad
class Avion {
private:
    // PROPIEDADES : Representan el estado del objeto
    string modelo;
    float velocidad;
    float altitud;
    bool enVuelo;
    int combustible;

public:
    // CONSTRUCTOR: Inicializa el objeto con valores base
    Avion(string _modelo) {
        modelo = _modelo;
        velocidad = 0.0f;
        altitud = 0.0f;
        enVuelo = false;
        combustible = 100;
    }

    // METODOS: Representan el comportamiento (Lógica del juego)
    void despegar() {
        if (!enVuelo && combustible > 20) {
            enVuelo = true;
            velocidad = 200.0f;
            altitud = 500.0f;
            combustible -= 10;
            cout << "[LOG] El " << modelo << " ha despegado con exito." << endl;
        }
        else {
            cout << "[ERROR] Combustible insuficiente o ya en vuelo." << endl;
        }
    }

    void acelerar() {
        if (enVuelo) {
            velocidad += 50.0f;
            combustible -= 5;
            cout << "[LOG] Velocidad aumentada a: " << velocidad << " km/h" << endl;
        }
    }

    void mostrarEstado() {
        cout << "\n--- ESTADO DEL AVION ---" << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Altitud: " << altitud << " ft" << endl;
        cout << "Velocidad: " << velocidad << " km/h" << endl;
        cout << "Combustible: " << combustible << "%" << endl;
        cout << "------------------------\n" << endl;
    }
};

// FUNCION PRINCIPAL: Punto de entrada del programa
int main() {
    // INSTANCIACION: Creamos el objeto 'miAvion' basado en la clase 'Avion'
    Avion miAvion("Boeing 747");

    int opcion;
    do {
        cout << "1. Despegar\n2. Acelerar\n3. Ver Estado\n4. Salir\nSeleccione: ";
        cin >> opcion;

        switch (opcion) {
        case 1: miAvion.despegar(); break;
        case 2: miAvion.acelerar(); break;
        case 3: miAvion.mostrarEstado(); break;
        }
    } while (opcion != 4);

    return 0;
}