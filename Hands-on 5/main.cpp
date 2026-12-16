#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // Declarar matriz int datos[2][2] con los valores del servidor
    // Fila 0: Lectura (L)   -> [0][0] = Exito (110), [0][1] = Fallo (10)
    // Fila 1: Escritura (E) -> [1][0] = Exito (60),  [1][1] = Fallo (20)
    int datos[2][2] = {
        {110, 10},
        {60,  20}
    };

    // Totales marginales y total general (N = 200)
    int total_L = datos[0][0] + datos[0][1]; // 120
    int total_E = datos[1][0] + datos[1][1]; // 80
    int total_X = datos[0][0] + datos[1][0]; // 170
    int total_F = datos[0][1] + datos[1][1]; // 30
    int N = total_L + total_E;               // 200

    // --- PROBABILIDAD MARGINAL (3 casos) ---
    double p_L = static_cast<double>(total_L) / N;
    double p_E = static_cast<double>(total_E) / N;
    double p_X = static_cast<double>(total_X) / N;

    // --- PROBABILIDAD CONJUNTA (3 casos) ---
    double p_L_y_X = static_cast<double>(datos[0][0]) / N;
    double p_E_y_F = static_cast<double>(datos[1][1]) / N;
    double p_L_y_F = static_cast<double>(datos[0][1]) / N;

    // --- PROBABILIDAD CONDICIONAL (3 casos) ---
    double p_X_dado_L = static_cast<double>(datos[0][0]) / total_L;
    double p_F_dado_E = static_cast<double>(datos[1][1]) / total_E;
    double p_E_dado_F = static_cast<double>(datos[1][1]) / total_F;

    cout << fixed << setprecision(2);
    cout << "=====================================================================" << endl;
    cout << "    CALCULO DE PROBABILIDADES EN EL SERVIDOR DE PRUEBAS (N = " << N << ")" << endl;
    cout << "=====================================================================\n" << endl;

    cout << "--- 1. PROBABILIDAD MARGINAL ---" << endl;
    cout << "1. P(L) = " << (p_L * 100.0) << "% -> Probabilidad de que una peticion sea de Lectura." << endl;
    cout << "2. P(E) = " << (p_E * 100.0) << "% -> Probabilidad de que una peticion sea de Escritura." << endl;
    cout << "3. P(X) = " << (p_X * 100.0) << "% -> Probabilidad de que una peticion sea Exitosa.\n" << endl;

    cout << "--- 2. PROBABILIDAD CONJUNTA ---" << endl;
    cout << "4. P(L n X) = " << (p_L_y_X * 100.0) << "% -> Probabilidad de que sea de Lectura Y tenga Exito." << endl;
    cout << "5. P(E n F) = " << (p_E_y_F * 100.0) << "% -> Probabilidad de que sea de Escritura Y tenga Fallo." << endl;
    cout << "6. P(L n F) = " << (p_L_y_F * 100.0) << "% -> Probabilidad de que sea de Lectura Y tenga Fallo.\n" << endl;

    cout << "--- 3. PROBABILIDAD CONDICIONAL ---" << endl;
    cout << "7. P(X | L) = " << (p_X_dado_L * 100.0) << "% -> Probabilidad de Exito sabiendo que es de Lectura." << endl;
    cout << "8. P(F | E) = " << (p_F_dado_E * 100.0) << "% -> Probabilidad de Fallo sabiendo que es de Escritura." << endl;
    cout << "9. P(E | F) = " << (p_E_dado_F * 100.0) << "% -> Probabilidad de Escritura sabiendo que fue un Fallo." << endl;
    cout << "=====================================================================" << endl;

    return 0;
}
