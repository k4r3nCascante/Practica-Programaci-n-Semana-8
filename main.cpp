#include <iostream>
using namespace std;

// Variables globales
int id[100];
string nombre[100];
float nota[100];
int total = 0;

// Funciones
void inicializar() {
    total = 0;
    cout << "Lista inicializada correctamente\n";
}

void solicitar_datos() {
    if (total < 100) {
        cout << "Digite el ID del estudiante:\n";
        cin >> id[total];
        cout << "Digite el nombre del estudiante:\n";
        cin >> nombre[total];
        cout << "Digite la nota del estudiante:\n";
        cin >> nota[total];
        total++;
        cout << "Estudiante agregado correctamente\n";
    } else {
        cout << "No se pueden agregar mas estudiantes\n";
    }
}

void buscar() {
    int buscado;
    bool encontrado = false;

    if (total == 0) {
        cout << "No hay estudiantes registrados.\n";
        return;
    }

    cout << "Digite el ID del estudiante a buscar:\n";
    cin >> buscado;

    for (int i = 0; i < total; i++) {
        if (id[i] == buscado) {
            cout << "Estudiante encontrado:\n";
            cout << "ID: " << id[i] << "\n";
            cout << "Nombre: " << nombre[i] << "\n";
            cout << "Nota: " << nota[i] << "\n";
            encontrado = true;
        }
    }

    if (encontrado == false) {
        cout << "El estudiante no existe.\n";
    }
}

void modificar() {
    int buscado;
    bool encontrado = false;

    if (total == 0) {
        cout << "No hay estudiantes registrados.\n";
        return;
    }

    cout << "Digite el ID del estudiante a modificar:\n";
    cin >> buscado;

    for (int i = 0; i < total; i++) {
        if (id[i] == buscado) {
            cout << "Estudiante encontrado:\n";
            cout << "ID: " << id[i] << "\n";
            cout << "Nombre actual: " << nombre[i] << "\n";
            cout << "Nota actual: " << nota[i] << "\n";
            cout << "Digite el nuevo nombre:\n";
            cin >> nombre[i];
            cout << "Digite la nueva nota:\n";
            cin >> nota[i];
            cout << "Datos modificados correctamente\n";
            encontrado = true;
        }
    }

    if (encontrado == false) {
        cout << "El estudiante no existe.\n";
    }
}

void menu() {
    int opcion = 0;
    do {
        cout << "1. Inicializar\n";
        cout << "2. Solicitar datos\n";
        cout << "3. Buscar estudiante\n";
        cout << "4. Modificar estudiante\n";
        cout << "5. Salir\n";
        cout << "Digite una opcion:\n";
        cin >> opcion;

        if (opcion == 1) {
            inicializar();
        } else if (opcion == 2) {
            solicitar_datos();
        } else if (opcion == 3) {
            buscar();
        } else if (opcion == 4) {
            modificar();
        } else if (opcion == 5) {
            cout << "Saliendo del programa...\n";
        } else {
            cout << "Opcion invalida\n";
        }

    } while (opcion != 5);
}

int main() {
    menu();
    return 0;
}
