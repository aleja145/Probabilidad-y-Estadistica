#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main() {
    // DataSet del Caso Benetton hardcoded (Advertising = X, Sales = Y)
    vector<double> advertising = {23, 26, 30, 34, 43, 48, 52, 57, 58};
    vector<double> sales       = {651, 762, 856, 1063, 1190, 1298, 1421, 1440, 1518};

    int n = advertising.size();
    double sum_x = 0.0, sum_y = 0.0, sum_xy = 0.0, sum_x2 = 0.0;

    for (int i = 0; i < n; ++i) {
        sum_x  += advertising[i];
        sum_y  += sales[i];
        sum_xy += advertising[i] * sales[i];
        sum_x2 += advertising[i] * advertising[i];
    }

    // Cálculo de parámetros óptimos (Beta_1 y Beta_0)
    double beta_1 = (n * sum_xy - sum_x * sum_y) / (n * sum_x2 - sum_x * sum_x);
    double beta_0 = (sum_y - beta_1 * sum_x) / n;

    // 1. Imprimir Ecuación de Regresión como string
    cout << fixed << setprecision(4);
    cout << "Ecuacion de Regresion: y_hat = " << beta_0 << " + " << beta_1 << " * x1" << endl;
    cout << "---------------------------------------------------------" << endl;

    // 2. Cinco valores de Advertising no conocidos y sus predicciones de Sales
    vector<double> nuevos_advertising = {20.0, 35.0, 45.0, 60.0, 70.0};

    cout << "Predicciones de Sales para 5 valores nuevos de Advertising:" << endl;
    for (double x_nuevo : nuevos_advertising) {
        double y_pred = beta_0 + beta_1 * x_nuevo;
        cout << "Advertising (x) = " << setw(6) << setprecision(2) << x_nuevo
             << "  -->  Sales predicho (y) = " << setprecision(4) << y_pred << endl;
    }

    return 0;
}
