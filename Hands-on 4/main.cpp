#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
#include <iomanip>
#include <string>
#include <sstream>

using namespace std;

int main() {
    // DataSet hardcoded compuesto por 35 números reales (>= 30 datos)
    vector<double> dataset = {
        25.4, 28.1, 30.5, 33.0, 34.2, 36.8, 39.5, 41.2,
        43.0, 44.6, 45.9, 47.3, 48.1, 49.5, 50.2, 51.0,
        52.4, 53.8, 55.1, 56.7, 58.0, 59.3, 60.0, 61.5,
        63.2, 64.8, 66.4, 68.9, 70.1, 72.5, 75.0, 76.8,
        46.2, 54.5, 62.1
    };

    int n = dataset.size();

    double min_val = *min_element(dataset.begin(), dataset.end());
    double max_val = *max_element(dataset.begin(), dataset.end());

    // Calcular número de clases (Regla de Sturges) y amplitud
    int num_clases = static_cast<int>(round(1.0 + 3.322 * log10(n)));
    double rango = max_val - min_val;
    double amplitud = ceil((rango / num_clases) * 10.0) / 10.0;

    // Encabezado de la Tabla de Frecuencia Extendida
    cout << "=========================================================================================================" << endl;
    cout << left
         << setw(8)  << "Clase"
         << setw(18) << "Limite de clase"
         << setw(14) << "Frecuencia f"
         << setw(16) << "Punto Medio Xc"
         << setw(10) << "Fa"
         << setw(10) << "fr"
         << setw(10) << "fra"
         << setw(15) << "Porcentaje %" << endl;
    cout << "=========================================================================================================" << endl;

    double limite_inferior = min_val;
    int fa = 0;
    double fra = 0.0;
    double suma_fr = 0.0;
    double suma_porcentaje = 0.0;

    for (int i = 0; i < num_clases; ++i) {
        double limite_superior = limite_inferior + amplitud;

        // Frecuencia absoluta (f)
        int f = 0;
        for (double val : dataset) {
            if (i == num_clases - 1) {
                if (val >= limite_inferior && val <= limite_superior + 1e-9) {
                    f++;
                }
            } else {
                if (val >= limite_inferior && val < limite_superior) {
                    f++;
                }
            }
        }

        // Punto medio o marca de clase (Xc)
        double xc = (limite_inferior + limite_superior) / 2.0;

        // Frecuencia relativa (fr)
        double fr = static_cast<double>(f) / n;

        // Frecuencia absoluta acumulada (Fa)
        fa += f;

        // Frecuencia relativa acumulada (fra)
        fra += fr;

        // Porcentaje (%)
        double porcentaje = fr * 100.0;

        suma_fr += fr;
        suma_porcentaje += porcentaje;

        ostringstream lim_str;
        lim_str << fixed << setprecision(1) << limite_inferior << " - " << limite_superior;

        cout << left
             << setw(8)  << (i + 1)
             << setw(18) << lim_str.str()
             << setw(14) << f
             << setw(16) << fixed << setprecision(2) << xc
             << setw(10) << fa
             << setw(10) << fixed << setprecision(2) << fr
             << setw(10) << fixed << setprecision(2) << fra
             << fixed << setprecision(2) << porcentaje << "%" << endl;

        limite_inferior = limite_superior;
    }

    // Fila de TOTALES
    cout << "=========================================================================================================" << endl;
    cout << left
         << setw(8)  << "TOTAL"
         << setw(18) << ""
         << "n = " << setw(10) << n
         << setw(16) << ""
         << setw(10) << ""
         << setw(10) << fixed << setprecision(2) << suma_fr
         << setw(10) << ""
         << fixed << setprecision(0) << suma_porcentaje << "%" << endl;
    cout << "=========================================================================================================" << endl;

    return 0;
}
