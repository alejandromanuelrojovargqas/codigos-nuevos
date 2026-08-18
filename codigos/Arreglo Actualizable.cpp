#include <iostream>
#include <string>

using namespace std;

int main() {

    // ============================================================
    // DECLARACIÓN DE ARREGLOS Y VARIABLES
    // ============================================================

    // Arreglo que almacenará los nombres de los productos.
    // Puede guardar un máximo de 15 productos.
    string PRODUCTS[15];

    // Arreglo que almacenará el precio de cada producto.
    // El precio que está en PRICES[i] corresponde al producto
    // que está en PRODUCTS[i].
    double PRICES[15];

    // Esta variable indica cuántos productos tenemos registrados.
    // Comienza en 0 porque inicialmente no hay productos.
    int cantidad = 0;

    // Variable que almacenará la opción seleccionada por el usuario.
    int opcion;


    // ============================================================
    // MENÚ PRINCIPAL
    // ============================================================

    // El ciclo do-while permite mostrar el menú al menos una vez.
    // El programa continuará ejecutándose mientras la opción
    // seleccionada sea diferente de 4.
    do {

        // Mostramos las opciones disponibles.
        cout << "\n1. Agregar\n";
        cout << "2. Eliminar\n";
        cout << "3. Mostrar\n";
        cout << "4. Salir\n";
        cout << "Opcion: ";

        // El usuario introduce una opción.
        cin >> opcion;


        // ========================================================
        // OPCIÓN 1: AGREGAR PRODUCTO
        // ========================================================

        if (opcion == 1) {

            // Comprobamos que todavía haya espacio en los arreglos.
            // El máximo permitido es de 15 productos.
            if (cantidad < 15) {

                // Pedimos el nombre del producto.
                cout << "Producto: ";

                // Guardamos el nombre en la posición actual.
                // Por ejemplo, si cantidad vale 0, se guarda
                // en PRODUCTS[0].
                cin >> PRODUCTS[cantidad];


                // Pedimos el precio del producto.
                cout << "Precio: ";

                // Guardamos el precio en la misma posición.
                // Esto permite relacionar el producto con su precio.
                cin >> PRICES[cantidad];


                // Aumentamos la cantidad de productos.
                // Por ejemplo:
                // Si teníamos 2 productos, ahora tendremos 3.
                cantidad++;


                // =================================================
                // ORDENAMIENTO ALFABÉTICO
                // =================================================

                // Utilizamos el método Bubble Sort (ordenamiento
                // de burbuja) para ordenar los productos
                // alfabéticamente.

                // Este ciclo controla las vueltas que realizará
                // el algoritmo de ordenamiento.
                for (int i = 0; i < cantidad - 1; i++) {

                    // Este ciclo compara los elementos vecinos.
                    for (int j = 0; j < cantidad - i - 1; j++) {

                        // Comparamos dos productos.
                        // Si PRODUCTS[j] aparece después
                        // alfabéticamente que PRODUCTS[j + 1],
                        // debemos intercambiarlos.
                        if (PRODUCTS[j] > PRODUCTS[j + 1]) {


                            // -------------------------------------
                            // INTERCAMBIAR LOS PRODUCTOS
                            // -------------------------------------

                            // Variable temporal para guardar
                            // momentáneamente un producto.
                            string tempProd = PRODUCTS[j];

                            // Colocamos el siguiente producto
                            // en la posición actual.
                            PRODUCTS[j] = PRODUCTS[j + 1];

                            // Recuperamos el producto guardado
                            // temporalmente.
                            PRODUCTS[j + 1] = tempProd;


                            // -------------------------------------
                            // INTERCAMBIAR LOS PRECIOS
                            // -------------------------------------

                            // Es muy importante intercambiar también
                            // los precios.
                            //
                            // Esto mantiene la relación:
                            //
                            // PRODUCTS[0] -> PRICES[0]
                            // PRODUCTS[1] -> PRICES[1]
                            //
                            // De esta manera, el precio siempre
                            // pertenece al producto correcto.

                            double tempPrec = PRICES[j];

                            PRICES[j] = PRICES[j + 1];

                            PRICES[j + 1] = tempPrec;
                        }
                    }
                }
            }
        }


        // ========================================================
        // OPCIÓN 2: ELIMINAR PRODUCTO
        // ========================================================

        else if (opcion == 2) {

            // Solamente podemos eliminar un producto si existe
            // al menos uno registrado.
            if (cantidad > 0) {

                // Variable que almacenará la posición que
                // el usuario desea eliminar.
                int pos;


                // Mostramos todos los productos disponibles.
                for (int i = 0; i < cantidad; i++) {

                    // i comienza en 0, pero mostramos i + 1
                    // para que el usuario vea las posiciones
                    // comenzando desde 1.
                    cout << i + 1 << ". "
                         << PRODUCTS[i] << "\n";
                }


                // Pedimos al usuario el número del producto
                // que desea eliminar.
                cout << "Numero a eliminar: ";
                cin >> pos;


                // Verificamos que la posición introducida
                // sea válida.
                //
                // Por ejemplo, si hay 5 productos,
                // solamente son válidas las posiciones 1 a 5.
                if (pos >= 1 && pos <= cantidad) {


                    // =================================================
                    // DESPLAZAR ELEMENTOS
                    // =================================================

                    // Después de eliminar un elemento queda un espacio.
                    // Para evitar ese espacio, desplazamos todos los
                    // elementos posteriores una posición hacia la izquierda.

                    // pos - 1 convierte la posición que ve el usuario
                    // (que comienza en 1) a una posición del arreglo
                    // (que comienza en 0).

                    for (int i = pos - 1; i < cantidad - 1; i++) {

                        // Movemos el siguiente producto a la posición
                        // actual.
                        PRODUCTS[i] = PRODUCTS[i + 1];

                        // Hacemos exactamente lo mismo con su precio.
                        PRICES[i] = PRICES[i + 1];
                    }


                    // Reducimos la cantidad de productos porque
                    // acabamos de eliminar uno.
                    cantidad--;
                }
            }
        }


        // ========================================================
        // OPCIÓN 3: MOSTRAR PRODUCTOS
        // ========================================================

        else if (opcion == 3) {

            // Recorremos solamente las posiciones que contienen
            // productos registrados.
            for (int i = 0; i < cantidad; i++) {

                // Mostramos:
                // Número del producto
                // Nombre
                // Precio
                cout << i + 1 << ". "
                     << PRODUCTS[i]
                     << " - $"
                     << PRICES[i]
                     << "\n";
            }
        }


        // ========================================================
        // OPCIÓN 4: SALIR
        // ========================================================

        // No necesitamos un else para la opción 4.
        // El ciclo do-while detectará que opcion == 4
        // y terminará automáticamente.


    } while (opcion != 4);


    // ============================================================
    // FIN DEL PROGRAMA
    // ============================================================

    // return 0 indica que el programa terminó correctamente.
    return 0;
}