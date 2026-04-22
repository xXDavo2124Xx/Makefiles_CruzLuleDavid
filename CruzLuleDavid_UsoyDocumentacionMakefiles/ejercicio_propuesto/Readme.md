Explorador del Conjunto de Mandelbrot

Descripción del Proyecto
Este proyecto es una aplicación que calcula y visualiza el Conjunto de Mandelbrot. Utiliza C++ para realizar los cálculos matemáticos y Gnuplot para transformar esos datos numéricos en una representación gráfica visual en formato PNG.

Instrucciones para ejecutar el código
Para compilar y ejecutar se requiere tener instalado g++, gnuplot y un visualizador de imágenes. Luego, desde la terminal, escribe el siguiente comando para compilar:
make

Detalles de funcionamiento y uso

El código fuente en main.cpp se compila usando C++23 generando un ejecutable llamado mandelbrot.

Generación de Datos: Al ejecutar el programa, este calcula las iteraciones del fractal y guarda los resultados en el archivo de texto mandelbrot.txt

Renderizado Visual: El comando gnuplot toma el script de configuración mandelbrot.gp y procesa los datos del archivo de texto para generar una imagen mandelbrot.png. Finalmente, el sistema abre automáticamente esta imagen para mostrar el fractal generado.

Variables

CXX = g++                      // Usa g++ como compilador usando la versión más nueva
CXXFLAGS = -std=c++23 -O3

GP = mandelbrot.gp              // Define el nombre del script de Gnuplot
TXT = $(GP:.gp=.txt)            // Lo que tenga GP, lo convierte a .txt y .png
PNG = $(GP:.gp=.png)

SRCS = main.cpp                 // Código fuente

OBJS = $(SRCS:.cpp=.o)          // Convierte main.cpp a main.o

APP  = mandelbrot               // Nombre del programa

TARGETS

all: run plot open              // Ejecuta las tareas en el orden que están escritos

.PHONY: vars
vars:                           // .PHONY indica que son comandos y var imprime el valor de las variables
@echo "print variables"
@echo "SRCS = $(SRCS)"
@echo "OBJS = $(OBJS)"
@echo "PRE  = $<"
@echo "NAME = $@"
@echo "GP   = $(GP)"
@echo "TXT  = $(TXT)"

%.o: %.cpp                      // Convierte archivos .cpp a .o
@echo "Compiling"
$(CXX) $(CXXFLAGS) -c $< -o $@     // $< indica el archivo de entrada y $@ es el nombre del objetivo, -c solo compila.

$(APP): $(OBJS)                 // Aquí se enlazan todos los códigos para formar el programa completo
@echo "Linking"

$(CXX) $(CXXFLAGS) $(OBJS) -o $(APP)

run: $(APP)
@echo "RUN"             // Revisa que $(APP) esté actualizado para ejecutarlo
./$(APP)

plot: $(TXT)
@echo "Plot"            // Llama a gnuplot para procesar el script .gp y crear la imagen
gnuplot $(GP)

open:
@echo "Open"
xdg-open $(PNG) &       // Usa xdg-open para abrir la imagen

clean:
rm -f *.o $(APP) *.txt *.png    // Borra todos los archivos generados para empezar desde cero.
