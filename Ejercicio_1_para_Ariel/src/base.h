#ifndef BASE_H
#define BASE_H

// librerias que no pueden faltar
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// configuracion del experimento
#define NUM_VALUES 101 // para testear de 0 a 100 de diez en diez
#define DATA_DIR "db/" // la carpeta donde se guarda el csv

// el struct para guardar los tiempos medidos
typedef struct {
    int n;
    double time_f1;
    double time_f2;
    double time_f3;
    double time_f4;
    double time_f5;
} execresults;

// prototipos de las funciones (el indice para el compilador)
void f1(int n);
void f2(int n);
void f3(int n);
void f4(int n);
void f5(int n);

// funcion que gatilla todo el experimento
void run_experiment(void);

#endif
