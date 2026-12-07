
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Computadora {
private:
	string marca, codigo;
	bool disponible, daNada;
	int memoriaRAM;


public:

	Computadora(string c, string m, int r) {
		marca = m;
		codigo = c;

		if (r > 0) {
			memoriaRAM = r;
		}
		else {
			memoriaRAM = 1;
		}

		disponible = true;
		daNada = false;
	}

	string getCodigo() {
		return codigo;
	}

	string getMarca() {
		return marca;
	}

	int getMemoriaRAM() {
		return memoriaRAM;
	}

	bool DaNada() {
		return daNada;
	}

	bool Disponible() {
		return disponible;
	}

	void setCodigo(string c) {
		codigo = c;
	}

	void setMarca(string m) {
		marca = m;
	}

	void setMemoriaRAM(int r) {
		if (r > 0) {
			memoriaRAM = r;
		}
		else {
			cout << "ERROR. La memoria RAM debe ser mayor que cero." << endl;
		}
	}

	void setDisponible(bool d) {
		disponible = d;
	}

	void setDaNada(bool d) {
		daNada = d;
	}

	void asignar() {
		if (disponible == true && daNada == false) {

			disponible = false;

			cout << "La computadora ha sido asignada correctamente." << endl;
		}
		else {
			cout << "No se puede asignar. El equipo esta ocupado o danado." << endl;
		}
	}

	void liberar() {
		if (daNada == true) {
			cout << "No se puede liberar. El equipo esta danado y requiere reparacion." << endl;
		}
		else if (disponible == false) {
			disponible = true;
			cout << "La computadora ha sido liberada correctamente." << endl;
		}
		else {
			cout << "No se puede liberar. El equipo ya esta disponible." << endl;
		}
	}

	void reportarDano() {
		if (daNada == false) {
			daNada = true;
			disponible = false;
			cout << "Se ha reportado el dano en la computadora correctamente." << endl;
		}
		else {
			cout << "La computadora ya estaba reportada como danada." << endl;
		}
	}

	void reparar() {
		if (daNada == true) {
			daNada = false;
			disponible = true;
			cout << "La computadora ha sido reparada correctamente." << endl;
		}
		else {
			cout << "La computadora no necesita reparacion." << endl;
		}
	}

	void mostrarInformacion() {
		cout << "\nCodigo: " << codigo << endl;
		cout << "Marca: " << marca << endl;
		cout << "Memoria RAM: " << memoriaRAM << " GB" << endl;

		if (disponible == true) {
			cout << "Disponibilidad: Disponible" << endl;
		}
		else {
			cout << "Disponibilidad: Ocupada" << endl;
		}

		if (daNada == true) {
			cout << "Estado: Danada" << endl;
		}
		else {
			cout << "Estado: Sin danos" << endl;
		}
	}

};

int main() {

	vector<Computadora> equipos;

	string codigo, marca;
	int ram;

	cout << "\t === CENTRO EDUCATIVO LOS SABIOS ===\n";
	cout << "\t===== LABORATORIO DE INFORMATICA =====" << endl;
	cout << "\n\t ---- REGISTRO DE COMPUTADORAS ----" << endl;

	for (int j = 0; j < 3; j++) {
		cout << "\nComputadora #" << j + 1;

		cout << "\nIngrese el codigo: " << endl;
		cin >> codigo;

		cout << "Ingrese la marca: " << endl;
		cin >> marca;

		do {
			cout << "Ingrese la memoria RAM: " << endl;
			cin >> ram;

			if (ram <= 0) {
				cout << "Error: la RAM debe ser mayor que cero." << endl;
			}

		} while (ram <= 0);

		equipos.push_back(Computadora(codigo, marca, ram));
	}

	int opcion, numero;

	do {
		cout << "\t\n===== MENU DE COMPUTADORAS =====" << endl;
		cout << "1) Mostrar todos los equipos." << endl;
		cout << "2) Seleccionar un equipo." << endl;
		cout << "3) Salir." << endl;
		cout << "\nSeleccione una opcion: ";
		cin >> opcion;

		switch (opcion) {
		case 1:
			for (int j = 0; j < equipos.size(); j++) {
				equipos[j].mostrarInformacion();
			}
			break;
		case 2:
			cout << "\nEquipos registrados: " << endl;
			for (int j = 0; j < equipos.size(); j++) {
				cout << j + 1 << ") "
					<< equipos[j].getCodigo() << " - " << equipos[j].getMarca() << endl;
			}

			cout << "\nSeleccione el numero del equipo: ";
			cin >> numero;

			if (numero >= 1 && numero <= equipos.size()) {

				int accion;

				do {
					cout << "\n\t==== Operaciones ====" << endl;
					cout << "1) Asignar equipo" << endl;
					cout << "2) Liberar equipo" << endl;
					cout << "3) Reportar dano" << endl;
					cout << "4) Reparar equipo" << endl;
					cout << "5) Mostrar informacion" << endl;
					cout << "6) Volver al menu principal" << endl;
					cout << "\nSeleccione una opcion: ";
					cin >> accion;

					switch (accion) {
					case 1:
						equipos[numero - 1].asignar();
						break;

					case 2:
						equipos[numero - 1].liberar();
						break;

					case 3:
						equipos[numero - 1].reportarDano();
						break;

					case 4:
						equipos[numero - 1].reparar();
						break;

					case 5:
						equipos[numero - 1].mostrarInformacion();
						break;

					case 6:
						cout << "Regresando al menu principal..." << endl;
						break;

					default:
						cout << "Opcion no valida." << endl;
					}

				} while (accion != 6);

			}
			else {
				cout << "Numero de equipo no valido." << endl;
			}
			break;

		case 3:
			cout << "Gracias por utilizar el programa." << endl;
			break;

		default:
			cout << "Opcion no valida. Intente nuevamente." << endl;
		}
	} while (opcion != 3);


}
