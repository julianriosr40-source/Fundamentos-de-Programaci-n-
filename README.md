# Calculadora de Centenario

Programa educativo en C que demuestra conceptos fundamentales del lenguaje.

## Descripcion

Este programa es un ejercicio práctico de introducción a C que solicita datos personales a un usuario y realiza un cálculo simple: determina en qué año cumplirá 100 años.

Es ideal para aprender:
- Tipos de datos básicos (int, float, string/char*)
- Entrada y salida de datos (input/output)
- Gestión de memoria dinámica
- Organización de código con funciones
- Compilación con bibliotecas personalizadas

## Estructura del Proyecto

```
programacion/
├── desafio_feriado.c      # Programa principal (comentado y educativo)
├── Makefile               # Script de compilación automática
├── README.md              # Este archivo
└── lib/
    ├── utilidades.c       # Implementación de funciones
    ├── utilidades.h       # Declaraciones de funciones
    └── utilidades.o       # Objeto compilado (generado)
```

## Conceptos de C Explicados

### 1. Headers e Inclusiones

```c
#include "utilidades.h"    // Incluye librería personalizada
#include <stdio.h>         // Entrada/salida estándar
#include <stdlib.h>        // Funciones estándar (malloc, free)
```

- `#include "..."` busca el archivo en el directorio actual
- `#include <...>` busca en directorios del sistema

### 2. Tipos de Datos

| Tipo | Tamaño | Ejemplos | Uso |
|------|--------|----------|-----|
| `int` | 4 bytes | 42, -5, 0 | Números enteros |
| `float` | 4 bytes | 1.75, 3.14 | Números con decimales |
| `char*` / `string` | 8 bytes (puntero) | "Juan" | Cadenas de texto |
| `void` | ------ | ------ | Sin tipo/sin retorno |

### 3. Punteros y Memoria Dinámica

```c
string nombre;              // Declara un puntero a char
nombre = leer_string(...);  // malloc() crea memoria
printf("%s", nombre);       // Usa la memoria
free(nombre);               // Libera la memoria
```

**Importante:** Si olvidas `free()`, ocurre una "fuga de memoria" (memory leak).

### 4. Funciones de Entrada

La librería `utilidades.h` proporciona:

```c
string leer_string(const char *prompt)  // Lee texto
int leer_int(const char *prompt)        // Lee número entero con validación
float leer_float(const char *prompt)    // Lee decimal con validación
```

### 5. Especificadores de Formato para printf()

| Especificador | Tipo | Ejemplo |
|-------|------|---------|
| `%s` | string | "Juan" |
| `%d` | int | 42 |
| `%f` | float | 1.750000 |
| `%.2f` | float (2 decimales) | 1.75 |
| `%c` | char | 'A' |

## Compilacion Manual

### Paso 1: Compilar la Librería

```bash
gcc-14 -Wall -g -std=c23 -Ilib -c lib/utilidades.c -o lib/utilidades.o
```

**Explicación de banderas:**
- `-Wall` : Muestra TODAS las advertencias
- `-g` : Incluye información para depuración
- `-std=c23` : Usa el estándar C23
- `-Ilib` : Busca headers en carpeta `lib/`
- `-c` : Solo compila, no enlaza
- `-o` : Especifica nombre del archivo de salida

### Paso 2: Compilar y Enlazar el Programa

```bash
gcc-14 -Wall -g -std=c23 -Ilib desafio_feriado.c lib/utilidades.o -o desafio_feriado
```

**¿Qué hace?**
- Compila `desafio_feriado.c`
- Enlaza con el objeto `lib/utilidades.o` previamente compilado
- Genera ejecutable: `desafio_feriado`

### Paso 3: Ejecutar

```bash
./desafio_feriado
```

## Compilacion Automatica (Makefile)

Una alternativa más simple usando el `Makefile`:

```bash
make lib                    # Compila solo la librería
make desafio_feriado        # Compila todo automáticamente
make clean                  # Elimina archivos compilados
```

## Ejemplo de Ejecucion

### Entrada

```
Cual es tu nombre? Juan
Cual es tu edad? 25
Cual es tu altura en metros? 1.75
```

### Salida

```
========================================
   CALCULADORA DE CENTENARIO - v1.0   
========================================

Este programa calcula en que ano cumpliras 100 anos.

========================================
         RESULTADOS CALCULADOS         
========================================
Nombre:              Juan
Edad actual:         25 anos
Altura:              1.75 metros
Cumplira 100 anos en el ano: 2101
========================================
```

## Flujo del Programa

```
Inicio
  |
  +-- Mostrar título
  |
  +-- Pedir nombre     (entrada de usuario)
  |
  +-- Pedir edad       (entrada de usuario, validada)
  |
  +-- Pedir altura     (entrada de usuario, validada)
  |
  +-- Calcular: ano = 2026 + (100 - edad)
  |
  +-- Mostrar resultados
  |
  +-- Liberar memoria (free)
  |
End
```

## Validacion de Entrada

Las funciones de entrada validan automáticamente:

- **`leer_int()`** : Verifica que sea un número entero válido
- **`leer_float()`** : Verifica que sea un decimal válido
- Si el usuario ingresa datos inválidos, se pide reintentar

Ejemplo:
```
Cual es tu edad? abc
Error: Entrada no numerica. Intenta de nuevo.
Cual es tu edad? 25
```

## Requisitos del Sistema

- Compilador GCC versión 14 o superior
- Sistema operativo Linux/Unix o WSL en Windows
- Editor de texto (VS Code recomendado)

## Instalacion de Requisitos

### Ubuntu/Debian

```bash
sudo apt update
sudo apt install gcc-14
```

### macOS (Homebrew)

```bash
brew install gcc@14
```

## Errores Comunes

### Error: "file not found: utilidades.h"

**Causa:** El compilador no encuentra el header

**Solución:** Asegúrate de incluir `-Ilib` en la compilación

```bash
# Incorrecto
gcc-14 desafio_feriado.c -o desafio_feriado

# Correcto
gcc-14 -Ilib desafio_feriado.c lib/utilidades.o -o desafio_feriado
```

### Error: "undefined reference to `leer_string`"

**Causa:** Falta enlazar el objeto compilado de utilidades

**Solución:** Incluye `lib/utilidades.o` en la compilación

```bash
# Incorrecto
gcc-14 -Ilib desafio_feriado.c -o desafio_feriado

# Correcto
gcc-14 -Ilib desafio_feriado.c lib/utilidades.o -o desafio_feriado
```

### Memory Leak

**Problema:** Olvidar liberar memoria asignada dinámicamente

```c
// INCORRECTO - Fuga de memoria
string nombre = leer_string("Nombre? ");
printf("%s", nombre);
// FALTA: free(nombre);

// CORRECTO
string nombre = leer_string("Nombre? ");
printf("%s", nombre);
free(nombre);  // Libera la memoria
```

## Explicacion Detallada del Codigo

### Seccion 1: Headers

Los `#include` cargan librerías que contienen funciones predefinidas.

```c
#include "utilidades.h"  // Funciones personalizadas: leer_string, etc.
#include <stdio.h>       // printf(), scanf()
#include <stdlib.h>      // malloc(), free()
```

### Seccion 2: Funcion main()

```c
int main(void) {
    // 'int' indica que devuelve un número entero
    // 'void' significa que no recibe parámetros
    // C comienza la ejecución aquí
    
    return 0;  // 0 = éxito
}
```

### Seccion 3: Variables

```c
string nombre;   // Puntero a caracteres (cadena de texto)
int edad;        // Número entero
float altura;    // Número con decimales
```

### Seccion 4: Entrada de Datos

```c
nombre = leer_string("Cual es tu nombre? ");
// leer_string() pide datos y devuelve un puntero
// Este puntero se asigna a 'nombre'
```

### Seccion 5: Calculos

```c
ano_centenario = 2026 + (100 - edad);
// Operación aritmética: + es suma, - es resta
```

### Seccion 6: Salida de Datos

```c
printf("Nombre: %s\n", nombre);
// %s sustituye la variable 'nombre'
// \n es un salto de línea
```

### Seccion 7: Liberacion de Memoria

```c
free(nombre);
// Devuelve la memoria al sistema operativo
// IMPORTANTE: Solo para memoria asignada con malloc()
```

## Proximos Pasos

Para seguir aprendiendo C:

1. **Arrays** - Listas de elementos
2. **Structs** - Estructuras personalizadas
3. **Funciones** - Organizar código reutilizable
4. **Archivos** - Leer/escribir datos
5. **Punteros avanzados** - Manipulación de memoria
6. **Depuración** - Usar GDB para buscar errores

## Recursos Educativos

- [C Reference (cppreference.com)](https://en.cppreference.com/w/c)
- [The C Programming Language (K&R)](https://en.wikipedia.org/wiki/The_C_Programming_Language)
- [GCC Compiler Docs](https://gcc.gnu.org/onlinedocs/)

## Licencia

Este proyecto es de código abierto para fines educativos.

## Autor

Escrito como ejercicio de aprendizaje en C.

Fecha: Abril 2026
