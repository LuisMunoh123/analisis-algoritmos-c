set datafile separator ","
set title "cuadratica vs n log n"
set xlabel "n"
set ylabel "tiempo (s)"
set grid
set term png
set output "plots/plot_f4_f5.png"
plot "db/comparar_ns.csv" using 1:5 with lines title "f4 (n^2)",      "db/comparar_ns.csv" using 1:6 with lines title "f5 (n log n)"
