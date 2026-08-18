#include <iostream>
#include <string>

using namespace std;


// ============================================================
// PROGRAMA: CÁLCULO DE CALIFICACIÓN FINAL
// ============================================================
// Este programa recibe los datos de un alumno y calcula:
//
// 1. El porcentaje de asistencia.
// 2. La calificación relacionada con la asistencia y reportes.
// 3. La calificación relacionada con trabajos y participación.
// 4. La calificación final.
// 5. Si el alumno está APROBADO o REPROBADO.
//
// Para aprobar se deben cumplir TRES condiciones:
//
// - Tener al menos 80% de asistencia.
// - Obtener al menos 5.0 en el examen.
// - Obtener al menos 6.0 de calificación final.
// ============================================================


int main() {

    // ========================================================
    // DECLARACIÓN DE VARIABLES
    // ========================================================

    // Variable para almacenar el nombre del alumno.
    string alumno;

    // asistenciasTotales:
    // Número total de clases que se impartieron.
    //
    // asistenciasAlumno:
    // Número de clases a las que asistió el alumno.
    int asistenciasTotales, asistenciasAlumno;

    // Variables de tipo double porque pueden almacenar
    // números con decimales.
    //
    // Cada una representa una parte de la evaluación.
    double participaciones;
    double trabajos;
    double reportes;
    double examen;


    // ========================================================
    // ENTRADA DE DATOS
    // ========================================================

    // Leemos el nombre del alumno.
    cin >> alumno;

    // Leemos el número total de asistencias posibles.
    cin >> asistenciasTotales;

    // Leemos las asistencias que tuvo el alumno.
    cin >> asistenciasAlumno;

    // Leemos la calificación del examen.
    cin >> examen;

    // Leemos la calificación de reportes.
    cin >> reportes;

    // Leemos la calificación de trabajos.
    cin >> trabajos;

    // Leemos la calificación de participaciones.
    cin >> participaciones;


    // ========================================================
    // CÁLCULO DEL PORCENTAJE DE ASISTENCIA
    // ========================================================

    // Calculamos qué porcentaje de las clases asistió
    // el alumno.
    //
    // Fórmula:
    //
    // porcentaje = (asistencias del alumno /
    //              asistencias totales) * 100
    //
    // El (double) convierte asistenciasAlumno a decimal
    // para evitar una división entera.
    //
    // Ejemplo:
    //
    // asistenciasAlumno = 8
    // asistenciasTotales = 10
    //
    // (8 / 10) * 100 = 80%
    double porcentajeAsistencia =
        ((double)asistenciasAlumno / asistenciasTotales) * 100;


    // ========================================================
    // COMPROBAR ASISTENCIA
    // ========================================================

    // Una variable bool solamente puede tener dos estados:
    //
    // true  = verdadero
    // false = falso
    //
    // Aquí comprobamos si el alumno tiene al menos 80%
    // de asistencia.
    bool cumpleAsistencia =
        (porcentajeAsistencia >= 80.0);


    // ========================================================
    // COMPROBAR EXAMEN
    // ========================================================

    // Comprobamos si la calificación del examen es
    // igual o mayor a 5.0.
    bool cumpleExamen =
        (examen >= 5.0);


    // ========================================================
    // CONVERTIR ASISTENCIA A UNA CALIFICACIÓN
    // ========================================================

    // Convertimos el porcentaje de asistencia a una
    // escala de 0 a 10.
    //
    // Ejemplo:
    //
    // 80% / 10 = 8
    // 90% / 10 = 9
    // 100% / 10 = 10
    double notaAsistencia =
        (porcentajeAsistencia / 10.0);


    // ========================================================
    // PROMEDIO DE REPORTES Y ASISTENCIA
    // ========================================================

    // Calculamos el promedio entre:
    //
    // - Calificación de reportes
    // - Calificación de asistencia
    //
    // Ambas tienen el mismo peso dentro de este promedio.
    //
    // Ejemplo:
    //
    // reportes = 8
    // asistencia = 10
    //
    // (8 + 10) / 2 = 9
    double notaReporteAsistencia =
        (reportes + notaAsistencia) / 2.0;


    // ========================================================
    // PROMEDIO DE TRABAJOS Y PARTICIPACIÓN
    // ========================================================

    // Calculamos el promedio entre trabajos
    // y participaciones.
    //
    // Ejemplo:
    //
    // trabajos = 8
    // participaciones = 9
    //
    // (8 + 9) / 2 = 8.5
    double notaTrabajoParticipacion =
        (trabajos + participaciones) / 2.0;


    // ========================================================
    // CÁLCULO DE LA CALIFICACIÓN FINAL
    // ========================================================

    // La calificación final utiliza diferentes porcentajes:
    //
    // Examen                    = 40%
    // Reportes + asistencia     = 30%
    // Trabajos + participación  = 30%
    //
    // La fórmula es:
    //
    // notaFinal =
    // (examen * 0.40)
    // +
    // (notaReporteAsistencia * 0.30)
    // +
    // (notaTrabajoParticipacion * 0.30)
    //
    double notaFinal =
        (examen * 0.40)
        + (notaReporteAsistencia * 0.30)
        + (notaTrabajoParticipacion * 0.30);


    // ========================================================
    // MOSTRAR INFORMACIÓN
    // ========================================================

    // Mostramos el nombre del alumno.
    cout << alumno << "\n";

    // Mostramos el porcentaje de asistencia.
    cout << porcentajeAsistencia << "%\n";

    // Mostramos la calificación final.
    cout << notaFinal << "\n";


    // ========================================================
    // DETERMINAR SI APROBÓ O REPROBÓ
    // ========================================================

    // El alumno solamente aprueba si se cumplen
    // LAS TRES condiciones al mismo tiempo:
    //
    // 1. cumpleAsistencia
    // 2. cumpleExamen
    // 3. notaFinal >= 6.0
    //
    // El operador && significa "Y".
    //
    // Por lo tanto:
    //
    // true && true && true = APROBADO
    //
    // Si alguna condición es false:
    //
    // true && false && true = REPROBADO
    //
    if (cumpleAsistencia &&
        cumpleExamen &&
        notaFinal >= 6.0) {

        // Si todas las condiciones son verdaderas.
        cout << "APROBADO\n";

    } else {

        // Si al menos una condición no se cumple.
        cout << "REPROBADO\n";
    }


    // ========================================================
    // FIN DEL PROGRAMA
    // ========================================================

    // Indica que el programa terminó correctamente.
    return 0;
}