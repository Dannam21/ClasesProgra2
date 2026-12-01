# Programación 2 — C++

Repositorio con los ejercicios y ejemplos desarrollados en el curso de **Programación 2**, organizados por clase. Avanza desde los fundamentos de C++ (variables, condicionales, bucles, funciones) hasta punteros, memoria dinámica y algoritmos sobre arreglos.

## 📁 Estructura

```
Progra2/
├── Clase1/   Fundamentos: variables, condicionales, bucles y funciones
├── Clase2/   Introducción a punteros
├── Clase3/   Punteros, referencias y memoria dinámica
└── Clase4/   Arreglos dinámicos y funciones sobre arreglos
```

---

## Clase 1 — Fundamentos de C++

| Archivo | Tema |
|---|---|
| `variables.cpp` | Lectura de datos con `cin` y salida con `cout` |
| `operaciones.cpp` | Operadores aritméticos básicos |
| `condicionales.cpp` | `if / else if / else` — clasificación de notas |
| `while.cpp` | Bucle `while` |
| `funcionvoid.cpp` | Funciones sin valor de retorno (`void`) |
| `funciones1.cpp` | Funciones con parámetros y retorno |
| `pasoPorReferencia.cpp` | Paso de parámetros por referencia (`int&`) |
| `ejercicio1.cpp` | `for`: números pares del 0 al 10 |
| `ejercicio2.cpp` | Tabla de multiplicar de un número |
| `ejercicio3.cpp` | Juego de adivinar el número secreto |
| `ejercicio4.cpp` | Calculadora con menú y funciones |
| `ejercicio5.cpp` | Intercambiar dos variables por referencia |
| `main.cpp` | **Sistema de notas**: promedio y estado aprobado/desaprobado |

## Clase 2 — Punteros

| Archivo | Tema |
|---|---|
| `01claseanterior.cpp` | Repaso: paso por referencia |
| `02Obtenerdireccion.cpp` | Operador de dirección `&` |
| `03puntero.cpp` | Declaración de un puntero |
| `04diferencia.cpp` | Diferencia entre `numero`, `&numero`, `puntero` y `*puntero` |
| `05cambiovariableconpuntero.cpp` | Modificar una variable a través de un puntero |
| `06ejercicio1.cpp` | Ejercicio de desreferenciación |
| `07punteros.cpp` | Pasar punteros a funciones |
| `08nullptr.cpp` | Uso de `nullptr` |
| `main.cpp` | Ejercicio integrador de punteros |

## Clase 3 — Referencias y memoria dinámica

| Archivo | Tema |
|---|---|
| `main1.cpp` – `main4.cpp` | Repaso de punteros, tipos y reasignación |
| `main5.cpp` | Puntero a puntero (`int**`) |
| `main6.cpp` | Referencias vs. punteros |
| `main7.cpp` | `new` y `delete` para un solo valor |
| `main8.cpp` | Lectura de datos en memoria dinámica |
| `main9.cpp` | Arreglo dinámico de notas y promedio |
| `main.cpp` | Matriz dinámica (`new int*[filas]`) |
| `ejercicio1.cpp` | Duplicar un valor mediante puntero |
| `ejercicio2.cpp` | Ingreso de N números en un arreglo dinámico |

## Clase 4 — Arreglos dinámicos y algoritmos

| Archivo | Tema |
|---|---|
| `main1.cpp` | Pasar un arreglo dinámico a una función |
| `main2.cpp` | Llenar y mostrar un arreglo |
| `main3.cpp` | Suma de elementos |
| `main4.cpp` | Duplicar los elementos |
| `main5.cpp` | Encontrar el mayor y el menor |
| `main6.cpp` | Suma de prefijos (suma acumulada) |
| `main7Ordenamiento.cpp` | Ordenamiento descendente |
| `main8.cpp` | *Scan left*: duplicar + suma de prefijos |
| `main9.cpp` | Programa completo modularizado con funciones |
| `main10.cpp` | Ejercicio propuesto: registro de ventas de N días |
| `main.cpp` | Simulación de un tanque de agua (bombear / repartir) con `rand()` |

---

## ⚙️ Cómo compilar y ejecutar

Requisitos: un compilador de C++ (`g++` o `clang++`).

```bash
# Entrar a la carpeta de la clase
cd Clase1

# Compilar un archivo
g++ -std=c++17 -Wall ejercicio4.cpp -o programa

# Ejecutar
./programa
```

> En macOS también puedes usar `clang++` en lugar de `g++`.

## 🧠 Conceptos cubiertos

- Entrada/salida estándar (`cin`, `cout`)
- Estructuras de control: `if`, `for`, `while`
- Funciones, paso por valor y por referencia
- Punteros, desreferenciación y `nullptr`
- Puntero a puntero
- Memoria dinámica con `new` / `delete` / `delete[]`
- Arreglos y matrices dinámicas
- Algoritmos básicos: suma, máximo/mínimo, prefijos, ordenamiento

## 👩‍💻 Autora

**Danna Mendez Moncada** — Curso de Programación 2
