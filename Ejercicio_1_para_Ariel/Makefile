# variables de carpetas
cc = gcc
cflags = -Wall -Iincs
src_dir = src
obj_dir = obj
bin_dir = build
db_dir = db
plots_dir = plots

# archivos
srcs = $(wildcard $(src_dir)/*.c)
objs = $(patsubst $(src_dir)/%.c, $(obj_dir)/%.o, $(srcs))
target = $(bin_dir)/programa

# regla principal: compila todo
all: folders $(target)

$(target): $(objs)
	$(cc) $(objs) -o $(target)

$(obj_dir)/%.o: $(src_dir)/%.c
	$(cc) $(cflags) -c $< -o $@

# crea las carpetas si no existen
folders:
	mkdir -p $(obj_dir) $(bin_dir) $(db_dir) $(plots_dir)

# corre el programa
run: all
	./$(target)

# genera el grafico (necesitas tener instalado gnuplot)
plot:
	gnuplot $(plots_dir)/plot_f1_f3.gp

# limpia todo para empezar de cero
clean:
	rm -rf $(obj_dir) $(bin_dir)

.phony: all folders run clean plot
