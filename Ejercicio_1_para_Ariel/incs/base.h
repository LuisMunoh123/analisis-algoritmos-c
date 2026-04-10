#ifndef BASE_H
#define BASE_H

// librerias necesarias
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// configuracion general
#define NUM_VALUES 10001 // para que llegue de 0 a 100 de 10 en 10
#define DATA_DIR "db/" // carpeta donde se guarda el csv

// estructura para guardar los tiempos de cada funcion
typedef struct {
    int n;
    double time_f1;
    double time_f2;
    double time_f3;
    double time_f4;
    double time_f5;
} execresults;

// prototipos de las funciones de ordenes algoritmicos
void f1(int n); // lineal simple
void f2(int n); // lineal (3 ciclos)
void f3(int n); // lineal (10 ciclos)
void f4(int n); // cuadratica (n*n)
void f5(int n); // n log n

// funcion principal del experimento
void run_experiment(void);

#endif
