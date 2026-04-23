#include <iostream>
#include <vector>
#include <string>
using namespace std;

//Clase empleado
class Empleado {
private:
    string carnet;
    string nombre;
    int edad;
    string categoria;
    double salario;
    string direccion;
    string telefono;
    string correo;

public:
    Empleado(string c, string n, int e, string cat, double sal, string dir, string tel, string cor) {

        if (e < 18) {
            cout << "Empleado menor de edad. No permitido.\n";
            edad = 18;
        } else edad = e;

        carnet = c;
        nombre = n;

        if (sal < 250000 || sal > 500000) salario = 250000;
        else salario = sal;

        if (cat == "Administrador" || cat == "Operario" || cat == "Peon")
            categoria = cat;
        else
            categoria = "Operario";

        if (dir == "") direccion = "San Jose";
        else direccion = dir;

        telefono = tel;
        
        correo = cor;
    }

    string getNombre() {
        return nombre;
    }

    void mostrar() {
        cout << "\n--- EMPLEADO ---\n";
        cout << "Nombre: " << nombre << endl;
        cout << "Carnet: " << carnet << endl;
        cout << "Edad: " << edad << endl;
        cout << "Categoria: " << categoria << endl;
        cout << "Salario: " << salario << endl;
        cout << "Direccion: " << direccion << endl;
        cout << "Correo: " << correo << endl;
    }
};

// Clase proyecto
class Proyecto {
private:
    string codigo;
    string nombre;
    string fechaInicio;
    string fechaFin;

public:
    Proyecto(string c, string n, string fi, string ff) {
        codigo = c;
        nombre = n;
        fechaInicio = fi;
        fechaFin = ff;
    }

    string getNombre() {
        return nombre;
    }

    void mostrar() {
        cout << "\n--- PROYECTO ---\n";
        cout << "Codigo: " << codigo << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Inicio: " << fechaInicio << endl;
        cout << "Fin: " << fechaFin << endl;
    }
};

// clase asignar
class Asignacion {
private:
    string nombreEmpleado;
    string nombreProyecto;
    string fecha;

public:
    Asignacion(string e, string p, string f) {
        nombreEmpleado = e;
        nombreProyecto = p;
        fecha = f;
    }

    void mostrar() {
        cout << "Empleado: " << nombreEmpleado
             << " -> Proyecto: " << nombreProyecto
             << " | Fecha: " << fecha << endl;
    }

    string getEmpleado() { return nombreEmpleado; }
    string getProyecto() { return nombreProyecto; }
};

int main() {

    vector<Empleado> empleados;
    vector<Proyecto> proyectos;
    vector<Asignacion> asignaciones;

    int opcion;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Crear empleado\n";
        cout << "2. Crear proyecto\n";
        cout << "3. Asignar empleado a proyecto\n";
        cout << "4. Ver empleados\n";
        cout << "5. Ver proyectos\n";
        cout << "6. Ver asignaciones\n";
        cout << "0. Salir\n";
        cin >> opcion;

        // crear empleado
        if (opcion == 1) {
            string c, n, cat, dir, tel, cor;
            int edad;
            double sal;

            cout << "Carnet: "; cin >> c;
            cout << "Nombre: "; cin >> n;
            cout << "Edad: "; cin >> edad;
            cout << "Categoria (Administrador/Operario/Peon): "; cin >> cat;
            cout << "Salario: "; cin >> sal;
            cout << "Direccion: "; cin >> dir;
            cout << "Telefono: "; cin >> tel;
            cout << "Correo: "; cin >> cor;

            empleados.push_back(Empleado(c,n,edad,cat,sal,dir,tel,cor));
        }

        // crear proyecto
        else if (opcion == 2) {
            string c, n, fi, ff;

            cout << "Codigo: "; cin >> c;
            cout << "Nombre: "; cin >> n;
            cout << "Fecha inicio: "; cin >> fi;
            cout << "Fecha fin: "; cin >> ff;

            proyectos.push_back(Proyecto(c,n,fi,ff));
        }

        // asignar
        else if (opcion == 3) {
            int e, p;
            string fecha;

            cout << "Indice empleado: ";
            cin >> e;

            cout << "Indice proyecto: ";
            cin >> p;

            cout << "Fecha: ";
            cin >> fecha;

            if (e >= 0 && e < empleados.size() && p >= 0 && p < proyectos.size()) {

                bool existe = false;

                for (int i = 0; i < asignaciones.size(); i++) {
                    if (asignaciones[i].getEmpleado() == empleados[e].getNombre() &&
                        asignaciones[i].getProyecto() == proyectos[p].getNombre()) {
                        existe = true;
                    }
                }

                if (!existe) {
                    asignaciones.push_back(
                        Asignacion(empleados[e].getNombre(),
                                   proyectos[p].getNombre(),
                                   fecha));
                } else {
                    cout << "Ya esta asignado.\n";
                }

            } else {
                cout << "Datos invalidos\n";
            }
        }

        // ver empleados
        else if (opcion == 4) {
            for (int i = 0; i < empleados.size(); i++) {
                cout << "Indice " << i << endl;
                empleados[i].mostrar();
            }
        }

        // ver proyectos
        else if (opcion == 5) {
            for (int i = 0; i < proyectos.size(); i++) {
                cout << "Indice " << i << endl;
                proyectos[i].mostrar();
            }
        }

        //ver asignar
        else if (opcion == 6) {
            cout << "\n--- ASIGNACIONES ---\n";
            for (int i = 0; i < asignaciones.size(); i++) {
                asignaciones[i].mostrar();
            }
        }

    } while (opcion != 0);

    return 0;
}
