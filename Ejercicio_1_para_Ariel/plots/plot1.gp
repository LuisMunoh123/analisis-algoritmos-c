set datafile separator ","
set title "crecimiento lineal (f1, f2, f3)"
set xlabel "n"
set ylabel "tiempo (s)"
set grid
set term png
set output "plots/plot_f1_f2_f3.png"
plot "db/comparar_ns.csv" using 1:2 with lines title "f1",      "db/comparar_ns.csv" using 1:3 with lines title "f2",      "db/comparar_ns.csv" using 1:4 with lines title "f3"
