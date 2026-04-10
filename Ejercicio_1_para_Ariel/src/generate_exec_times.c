#include "base.h"

void run_experiment(void) {
    // Eliminamos el array resultados porque estamos escribiendo directo al archivo
    FILE *file = fopen(DATA_DIR "comparar_ns.csv", "w"); 
    
    if (file == NULL) {
        printf("error al abrir archivo\n");
        return;
    }

    // LA CABECERA DEBE IR AL PRINCIPIO
	printf("DEBUG: El valor de NUM_VALUES es: %d\n", NUM_VALUES);
        
	for (int n = 0; n <= 10000; n += 500) { 
  
	clock_t start, end;
        printf("Iniciando n=%d...\n", n);

        start = clock(); f1(n); end = clock();
        double t1 = (double)(end - start) / CLOCKS_PER_SEC;
        printf("  f1 lista\n");

        start = clock(); f2(n); end = clock();
        double t2 = (double)(end - start) / CLOCKS_PER_SEC;
        printf("  f2 lista\n");

        start = clock(); f3(n); end = clock();
        double t3 = (double)(end - start) / CLOCKS_PER_SEC;
        printf("  f3 lista\n");

        start = clock(); f4(n); end = clock();
        double t4 = (double)(end - start) / CLOCKS_PER_SEC;
        printf("  f4 lista\n");

        start = clock(); f5(n); end = clock();
        double t5 = (double)(end - start) / CLOCKS_PER_SEC;
        printf("  f5 lista\n");

        fprintf(file, "%d,%f,%f,%f,%f,%f\n", n, t1, t2, t3, t4, t5);
        printf("n=%d COMPLETADO\n", n);
        
        // Forzamos que se guarde en el disco por si el programa falla luego
        fflush(file); 
    }
    
    fclose(file); // IMPORTANTE: Cerrar el archivo
    printf("Experimento finalizado con éxito.\n");
}
