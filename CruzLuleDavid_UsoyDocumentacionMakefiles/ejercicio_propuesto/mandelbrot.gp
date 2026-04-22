# Configuración de la salida (imagen PNG de 800x800)
set terminal png size 800,800
set output 'mandelbrot.png'

# Definición de colores (Paleta de "mapa de calor")
set palette model RGB defined ( 0 'black', 20 'blue', 100 'red', 500 'yellow', 1000 'white' )

# Estética: quitamos los ejes y la leyenda para que se vea como una foto
unset key
unset xtics
unset ytics
set margin 0

# El comando principal: dibuja los datos usando la columna 3 para el color
plot 'mandelbrot.txt' using 1:2:3 with image
