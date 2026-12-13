#include <iostream>
#include <string>

using namespace std;

const int MAX_ALUMNOS = 10;

string nombres[MAX_ALUMNOS];
int edades[MAX_ALUMNOS];
double promedios[MAX_ALUMNOS];
int cantidad = 0;

void registrarAlumno();
void mostrarAlumno();
void mostrarTodos();
void calcularPromedio();
void menu();

int main() {
    menu();
    return 0;
}

void registrarAlumno() {
    if (cantidad >= MAX_ALUMNOS) {
        cout << "No hay espacio para mas alumnos.\n";
        return;
    }

    cin.ignore();
    cout << "Nombre: ";
    getline(cin, nombres[cantidad]);
    cout << "Edad: ";
    cin >> edades[cantidad];
    cin.ignore();

    double cal1 = 0.0, cal2 = 0.0, cal3 = 0.0;
    cout << "Calificacion 1: ";
    cin >> cal1;
    cout << "Calificacion 2: ";
    cin >> cal2;
    cout << "Calificacion 3: ";
    cin >> cal3;
    promedios[cantidad] = (cal1 + cal2 + cal3) / 3.0;

    cantidad++;
    cout << "Alumno registrado (" << cantidad << "/" << MAX_ALUMNOS << ").\n";
}

void mostrarAlumno() {
    if (cantidad == 0) {
        cout << "No hay alumnos registrados.\n";
        return;
    }

    int posicion = 0;
    cout << "Numero de alumno a mostrar (1-" << cantidad << "): ";
    cin >> posicion;

    if (posicion < 1 || posicion > cantidad) {
        cout << "Posicion invalida.\n";
        return;
    }

    int i = posicion - 1;
    cout << "\n--- Alumno ---\n";
    cout << "Nombre: " << nombres[i] << "\n";
    cout << "Edad: " << edades[i] << "\n";
    cout << "Promedio: " << promedios[i] << "\n";
}

void mostrarTodos() {
    if (cantidad == 0) {
        cout << "No hay alumnos registrados.\n";
        return;
    }

    cout << "\n--- Listado de alumnos ---\n";
    for (int i = 0; i < cantidad; i++) {
        cout << i + 1 << ". " << nombres[i]
             << " | Edad: " << edades[i]
             << " | Promedio: " << promedios[i] << "\n";
    }
}

void calcularPromedio() {
    if (cantidad == 0) {
        cout << "No hay alumnos registrados.\n";
        return;
    }

    int posicion = 0;
    cout << "Numero de alumno (1-" << cantidad << "): ";
    cin >> posicion;

    if (posicion < 1 || posicion > cantidad) {
        cout << "Posicion invalida.\n";
        return;
    }

    cout << "El promedio de " << nombres[posicion - 1]
         << " es: " << promedios[posicion - 1] << "\n";
}

void menu() {
    int opcion = 0;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1 Registrar alumno\n";
        cout << "2 Mostrar alumno\n";
        cout << "3 Mostrar todos los alumnos\n";
        cout << "4 Calcular promedio\n";
        cout << "5 Salir\n";
        cout << "Selecciona una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: registrarAlumno(); break;
            case 2: mostrarAlumno(); break;
            case 3: mostrarTodos(); break;
            case 4: calcularPromedio(); break;
            case 5: cout << "Saliendo del sistema...\n"; break;
            default: cout << "Opcion invalida.\n"; break;
        }
    } while (opcion != 5);
}
