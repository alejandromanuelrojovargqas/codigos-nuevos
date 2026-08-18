#include <iostream>
#include <vector>

using namespace std;


// ============================================================
// FUNCIÓN: mostrarArreglo
// ============================================================
// Esta función recibe un vector de números enteros y muestra
// todos sus elementos en pantalla.
//
// const vector<int>& arr significa que:
// - vector<int>: recibimos un vector de enteros.
// - &: no hacemos una copia del vector.
// - const: la función no modificará el vector.
//
// Ejemplo:
// Si arr = {2, 4, 6}
// Se mostrará:
// [ 2 4 6 ]
// ============================================================

void mostrarArreglo(const vector<int>& arr) {

    // Mostramos el corchete inicial.
    cout << "[ ";

    // Recorremos todos los elementos del vector.
    //
    // "val" representa el valor de cada elemento.
    for (int val : arr) {

        // Mostramos el valor actual.
        cout << val << " ";
    }

    // Mostramos el corchete final y hacemos un salto de línea.
    cout << "]\n";
}


// ============================================================
// FUNCIÓN: sumarArreglos
// ============================================================
// Esta función recibe dos arreglos y suma sus elementos
// correspondientes.
//
// Ejemplo:
//
// Arreglo A:       [ 1 2 3 ]
// Arreglo B:       [ 4 5 6 ]
//
// Resultado:       [ 5 7 9 ]
//
// La función devuelve un tercer vector llamado "resultado".
// ============================================================

vector<int> sumarArreglos(
    const vector<int>& a,
    const vector<int>& b
) {

    // Obtenemos el tamaño del primer arreglo.
    int n = a.size();

    // Creamos un nuevo vector llamado "resultado".
    // Tendrá el mismo número de elementos que "a".
    vector<int> resultado(n);


    // Recorremos todos los elementos.
    for (int i = 0; i < n; i++) {

        // Sumamos los elementos que se encuentran
        // en la misma posición.
        //
        // Ejemplo:
        // resultado[0] = a[0] + b[0]
        // resultado[1] = a[1] + b[1]
        // etc.
        resultado[i] = a[i] + b[i];
    }


    // Regresamos el vector con los resultados.
    return resultado;
}


// ============================================================
// FUNCIÓN: multiplicarYSumar
// ============================================================
// Esta función realiza el PRODUCTO PUNTO de dos arreglos.
//
// Primero multiplica los elementos que ocupan la misma posición
// y después suma todos los resultados.
//
// Ejemplo:
//
// A = [ 1 2 3 ]
// B = [ 4 5 6 ]
//
// Multiplicaciones:
//
// 1 * 4 = 4
// 2 * 5 = 10
// 3 * 6 = 18
//
// Después:
//
// 4 + 10 + 18 = 32
//
// Resultado: 32
// ============================================================

int multiplicarYSumar(
    const vector<int>& a,
    const vector<int>& b
) {

    // Esta variable almacenará la suma de todas
    // las multiplicaciones.
    //
    // Comenzamos en 0 porque todavía no hemos
    // realizado ninguna operación.
    int sumaTotal = 0;


    // Recorremos todos los elementos del arreglo.
    //
    // size_t se utiliza porque a.size() devuelve
    // un valor de tipo size_t.
    for (size_t i = 0; i < a.size(); i++) {

        // Multiplicamos los elementos correspondientes
        // y acumulamos el resultado en sumaTotal.
        //
        // += significa:
        //
        // sumaTotal = sumaTotal + (a[i] * b[i])
        //
        sumaTotal += (a[i] * b[i]);
    }


    // Regresamos la suma final.
    return sumaTotal;
}


// ============================================================
// FUNCIÓN PRINCIPAL
// ============================================================

int main() {

    // Variable que almacenará el tamaño de los arreglos.
    int tamano;


    // ========================================================
    // PEDIR EL TAMAÑO
    // ========================================================

    cout << "=== OPERACIONES CON ARREGLOS ===\n\n";

    // Le preguntamos al usuario cuántos elementos
    // tendrán los arreglos.
    cout << "Ingresa el tamaño de los arreglos: ";
    cin >> tamano;


    // ========================================================
    // CREACIÓN DE LOS ARREGLOS
    // ========================================================

    // Creamos dos vectores de tipo entero.
    //
    // El tamaño se determina mediante la variable "tamano".
    //
    // Si tamano = 5:
    //
    // arreglo1 = [ 0 0 0 0 0 ]
    // arreglo2 = [ 0 0 0 0 0 ]
    //
    vector<int> arreglo1(tamano);
    vector<int> arreglo2(tamano);


    // ========================================================
    // LLENAR EL PRIMER ARREGLO
    // ========================================================

    cout << "\n--- Llenando Arreglo 1 ---\n";

    // Recorremos cada posición del primer arreglo.
    for (int i = 0; i < tamano; i++) {

        // Mostramos la posición que estamos solicitando.
        cout << "Elemento [" << i << "]: ";

        // Guardamos el número introducido por el usuario.
        cin >> arreglo1[i];
    }


    // ========================================================
    // LLENAR EL SEGUNDO ARREGLO
    // ========================================================

    cout << "\n--- Llenando Arreglo 2 ---\n";

    // Recorremos cada posición del segundo arreglo.
    for (int i = 0; i < tamano; i++) {

        // Mostramos la posición que estamos solicitando.
        cout << "Elemento [" << i << "]: ";

        // Guardamos el número introducido por el usuario.
        cin >> arreglo2[i];
    }


    // ========================================================
    // OPERACIÓN 1: SUMA DE LOS ARREGLOS
    // ========================================================

    // Llamamos a la función sumarArreglos().
    //
    // Le enviamos:
    // 1. arreglo1
    // 2. arreglo2
    //
    // La función devuelve un nuevo vector.
    //
    // Ese resultado se guarda en arregloSuma.
    vector<int> arregloSuma =
        sumarArreglos(arreglo1, arreglo2);


    // ========================================================
    // OPERACIÓN 2: PRODUCTO PUNTO
    // ========================================================

    // Llamamos a la función multiplicarYSumar().
    //
    // La función multiplica los elementos correspondientes
    // y suma todos los resultados.
    //
    // El resultado se guarda en acumuladoMultiplicacion.
    int acumuladoMultiplicacion =
        multiplicarYSumar(arreglo1, arreglo2);


    // ========================================================
    // MOSTRAR RESULTADOS
    // ========================================================

    cout << "\n================ RESULTADOS ================\n";


    // Mostramos el primer arreglo.
    cout << "Arreglo 1:           ";
    mostrarArreglo(arreglo1);


    // Mostramos el segundo arreglo.
    cout << "Arreglo 2:           ";
    mostrarArreglo(arreglo2);


    // Mostramos el resultado de la suma.
    cout << "Suma (Arreglo 3):    ";
    mostrarArreglo(arregloSuma);


    // Mostramos el resultado del producto punto.
    cout << "Suma de productos:   "
         << acumuladoMultiplicacion << "\n";


    // Indicamos que el programa terminó correctamente.
    return 0;
}