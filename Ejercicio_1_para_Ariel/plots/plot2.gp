set datafile separator ","
set title "todas las funciones (escala logaritmica)"
set xlabel "n"
set ylabel "tiempo (s)"
set grid
set logscale y
set term png
set output "plots/plot_f1_a_f5.png"
plot "db/comparar_ns.csv" using 1:2 with lines title "f1",      "db/comparar_ns.csv" using 1:3 with lines title "f2",      "db/comparar_ns.csv" using 1:4 with lines title "f3",      "db/comparar_ns.csv" using 1:5 with lines title "f4",      "db/comparar_ns.csv" using 1:6 with lines title "f5"
