#include <iostream>
#include <string>

using namespace std;


// ============================================================
// PROGRAMA: REGISTRO DE PRODUCTOS Y PRECIOS
// ============================================================
// Este programa permite:
//
// 1. Registrar 15 productos.
// 2. Registrar el precio de cada producto.
// 3. Mostrar todos los productos junto con sus precios.
//
// Se utilizan dos arreglos:
//
// PRODUCTS -> almacena los nombres de los productos.
// PRICES   -> almacena los precios.
//
// Ambos arreglos están relacionados mediante la misma posición.
//
// Ejemplo:
//
// PRODUCTS[0] = "Pan"
// PRICES[0]   = 25.00
//
// PRODUCTS[1] = "Leche"
// PRICES[1]   = 30.00
// ============================================================


int main() {

    // ========================================================
    // DECLARACIÓN DE LOS ARREGLOS
    // ========================================================

    // Creamos un arreglo llamado PRODUCTS que puede almacenar
    // 15 nombres de productos.
    //
    // Como es un arreglo de string, cada posición almacena
    // una cadena de texto.
    string PRODUCTS[15];


    // Creamos un arreglo llamado PRICES que puede almacenar
    // 15 precios.
    //
    // Es de tipo double porque los precios pueden tener
    // números decimales.
    double PRICES[15];


    // ========================================================
    // 1. LECTURA DE DATOS
    // ========================================================

    // Mostramos un título para indicar al usuario que
    // comenzará el registro de productos.
    cout << "--- INGRESO DE DATOS ---\n";


    // Utilizamos un ciclo for para repetir el proceso
    // exactamente 15 veces.
    //
    // int i = 0:
    // Comenzamos en la posición 0.
    //
    // i < 15:
    // Continuamos mientras i sea menor que 15.
    //
    // i++:
    // Aumentamos i en 1 después de cada vuelta.
    //
    // Las posiciones del arreglo serán:
    //
    // 0, 1, 2, 3, ..., 14
    //
    // En total son 15 posiciones.
    for (int i = 0; i < 15; i++) {


        // ----------------------------------------------------
        // PEDIR EL NOMBRE DEL PRODUCTO
        // ----------------------------------------------------

        // Mostramos el número del producto.
        //
        // i comienza en 0, pero utilizamos i + 1 para que
        // el usuario vea los productos comenzando desde 1.
        //
        // Ejemplo:
        // i = 0 -> Producto 1
        // i = 1 -> Producto 2
        cout << "Ingrese el producto " << i + 1 << ": ";


        // Guardamos el nombre introducido por el usuario
        // en la posición correspondiente del arreglo.
        //
        // Si i = 0:
        // PRODUCTS[0]
        //
        // Si i = 1:
        // PRODUCTS[1]
        //
        cin >> PRODUCTS[i];


        // ----------------------------------------------------
        // PEDIR EL PRECIO
        // ----------------------------------------------------

        // Mostramos el nombre del producto que acabamos
        // de introducir.
        cout << "Ingrese el precio de "
             << PRODUCTS[i]
             << ": $";


        // Guardamos el precio en la misma posición que
        // ocupa el producto.
        //
        // Esto es importante porque relaciona:
        //
        // PRODUCTS[i] <----> PRICES[i]
        //
        // Por ejemplo:
        //
        // PRODUCTS[0] = "Pan"
        // PRICES[0]   = 25
        //
        cin >> PRICES[i];


        // Mostramos una línea para separar visualmente
        // cada producto.
        cout << "------------------------\n";
    }


    // ========================================================
    // 2. MOSTRAR RESULTADOS
    // ========================================================

    // Mostramos un título antes de imprimir la información.
    cout << "\n--- LISTA DE PRODUCTOS Y PRECIOS ---\n";


    // Recorremos nuevamente las 15 posiciones de los arreglos.
    for (int i = 0; i < 15; i++) {

        // Mostramos:
        //
        // i + 1 -> número del producto
        // PRODUCTS[i] -> nombre
        // PRICES[i] -> precio
        //
        // Ejemplo:
        //
        // 1. Pan - $25
        //
        cout << i + 1
             << ". "
             << PRODUCTS[i]
             << " - $"
             << PRICES[i]
             << endl;
    }


    // ========================================================
    // FIN DEL PROGRAMA
    // ========================================================

    // return 0 indica que el programa terminó correctamente.
    return 0;
}