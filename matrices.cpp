#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
using namespace std;

int main() {

    string empresas[5] = {
        "Microsoft", "Apple", "Google", "Warner", "Disney"
    };

    ifstream datos2023("input/ingresos-2023.csv");
    ifstream datos2024("input/ingresos-2024.csv");
    ifstream datos2025("input/ingresos-2025.csv");

    ofstream totales("output/totales.txt");

    vector<int> total2023(5, 0);
    vector<int> total2024(5, 0);
    vector<int> total2025(5, 0);

    string linea;
    int fila = 0;

    // ===== LEER 2023 =====
    while (getline(datos2023, linea)) {

        stringstream ss(linea);
        string numero;

        while (getline(ss, numero, ',')) {
            total2023[fila] += stoi(numero);
        }

        fila++;
    }

    // ===== LEER 2024 =====
    fila = 0;

    while (getline(datos2024, linea)) {

        stringstream ss(linea);
        string numero;

        while (getline(ss, numero, ',')) {
            total2024[fila] += stoi(numero);
        }

        fila++;
    }

    // ===== LEER 2025 =====
    fila = 0;

    while (getline(datos2025, linea)) {

        stringstream ss(linea);
        string numero;

        while (getline(ss, numero, ',')) {
            total2025[fila] += stoi(numero);
        }

        fila++;
    }

    // ===== ESCRIBIR RESULTADOS =====
    for (int i = 0; i < 5; i++) {

        int totalGeneral =
            total2023[i] +
            total2024[i] +
            total2025[i];

        totales << empresas[i] << endl;
        totales << "2023: " << total2023[i] << endl;
        totales << "2024: " << total2024[i] << endl;
        totales << "2025: " << total2025[i] << endl;
        totales << "Total 3 años: " << totalGeneral << endl;
        totales << "-------------------" << endl;
    }

    datos2023.close();
    datos2024.close();
    datos2025.close();
    totales.close();

    cout << "Archivo generado correctamente." << endl;

    return 0;
}
