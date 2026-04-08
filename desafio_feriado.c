/*
 * CALCULADORA DE CENTENARIO
 * 
 * Este programa demuestra los conceptos básicos de C:
 * - Inclusión de librerías (headers)
 * - Tipos de datos (int, float, char*, etc.)
 * - Entrada/Salida (input/output)
 * - Gestión de memoria dinámica
 * - Uso de funciones de una librería personalizada
 * 
 * Objetivo: Pedir datos personales de un usuario y calcular
 *           en qué año cumplirá 100 años.
 */

// Incluir la librería de utilidades personalizada
// Esta librería contiene funciones para leer datos del usuario
#include "utilidades.h"

// Incluir librerías estándar de C
#include <stdio.h>      // Para printf() y otras funciones de entrada/salida
#include <stdlib.h>     // Para malloc(), free() y control del programa

// ===========================================================================
// FUNCIÓN PRINCIPAL (PUNTO DE ENTRADA DEL PROGRAMA)
// ===========================================================================
// int main(void) es la función que C ejecuta primero
// 'void' significa que no recibe parámetros
// 'int' significa que devuelve un número entero (0 = éxito)

int main(void) {
    
    // -----------------------------------------------------------------------
    // SECCIÓN 1: MOSTRAR TÍTULO Y MENSAJES INICIALES
    // -----------------------------------------------------------------------
    // printf() imprime texto en la pantalla
    // \n es un salto de línea
    
    printf("\n");
    printf("========================================\n");
    printf("   CALCULADORA DE CENTENARIO - v1.0   \n");
    printf("========================================\n");
    printf("\nEste programa calcula en que ano cumpliras 100 anos.\n");
    printf("\n");
    
    // -----------------------------------------------------------------------
    // SECCIÓN 2: DECLARACIÓN DE VARIABLES
    // -----------------------------------------------------------------------
    // Una variable es un espacio en memoria que guarda un valor
    // Debe tener un TIPO (int, float, char*, etc.) y un NOMBRE
    
    // 'string' es un alias creado en utilidades.h para 'char*'
    // char* es un PUNTERO a caracteres (una cadena de texto)
    // El '*' indica que es un puntero (dirección de memoria)
    string nombre;
    
    // 'int' es un tipo de dato para números enteros (sin decimales)
    // Ejemplos: -5, 0, 42, 1000
    int edad;
    
    // 'float' es un tipo de dato para números con decimales
    // Ejemplos: 1.75, 0.5, 3.14
    float altura;
    
    // 'int' para guardar el resultado del cálculo
    int ano_centenario;
    
    // -----------------------------------------------------------------------
    // SECCIÓN 3: OBTENER DATOS DEL USUARIO (ENTRADA)
    // -----------------------------------------------------------------------
    // Las funciones de la librería 'utilidades' piden datos al usuario:
    // - leer_string() solicita una cadena de texto
    // - leer_int() solicita un número entero (con validación)
    // - leer_float() solicita un número decimal (con validación)
    
    // Pedir el nombre
    // leer_string() devuelve una dirección de memoria (puntero)
    // que guardamos en la variable 'nombre'
    nombre = leer_string("\nCual es tu nombre? ");
    
    // Pedir la edad
    // leer_int() valida que el usuario escriba un número válido
    edad = leer_int("Cual es tu edad? ");
    
    // Pedir la altura en metros
    // leer_float() valida que el usuario escriba un decimal válido
    altura = leer_float("Cual es tu altura en metros? ");
    
    // -----------------------------------------------------------------------
    // SECCIÓN 4: CÁLCULOS
    // -----------------------------------------------------------------------
    // Calcular el año en el que cumplirá 100 años
    // Fórmula: año_actual + (años_hasta_100)
    // años_hasta_100 = 100 - edad
    // año_centenario = 2026 + (100 - edad)
    
    ano_centenario = 2026 + (100 - edad);
    
    // -----------------------------------------------------------------------
    // SECCIÓN 5: MOSTRAR RESULTADOS (SALIDA)
    // -----------------------------------------------------------------------
    // printf() imprime texto y variables usando especificadores de formato:
    // %s = cadena de texto (string)
    // %d = número entero decimal (int)
    // %.2f = número decimal con 2 cifras decimales (float)
    // \n = salto de línea
    
    printf("\n");
    printf("========================================\n");
    printf("         RESULTADOS CALCULADOS         \n");
    printf("========================================\n");
    
    printf("Nombre:              %s\n", nombre);
    printf("Edad actual:         %d anos\n", edad);
    printf("Altura:              %.2f metros\n", altura);
    printf("Cumplira 100 anos en el ano: %d\n", ano_centenario);
    
    printf("========================================\n\n");
    
    // -----------------------------------------------------------------------
    // SECCIÓN 6: LIBERAR MEMORIA
    // -----------------------------------------------------------------------
    // En C, cuando usamos malloc() (memoria dinámica), debemos liberar esa
    // memoria cuando ya no la necesitamos.
    // free() devuelve la memoria al sistema operativo.
    // Si no lo hacemos, tenemos una "fuga de memoria" (memory leak).
    
    // 'nombre' fue asignado dinámicamente por leer_string()
    // por lo tanto, debemos liberarlo explícitamente
    free(nombre);
    
    // -----------------------------------------------------------------------
    // SECCIÓN 7: FINALIZAR EL PROGRAMA
    // -----------------------------------------------------------------------
    // return 0 indica que el programa finalizó exitosamente
    // Cualquier valor de retorno puede ser usado por otros programas
    // 0 = éxito, valores != 0 = error
    
    return 0;
}

// ===========================================================================
// FIN DEL PROGRAMA
// ===========================================================================