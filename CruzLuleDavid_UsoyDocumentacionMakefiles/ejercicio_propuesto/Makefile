CXX = g++
CXXFLAGS = -std=c++23 -O3
APP = mandelbrot
GP = mandelbrot.gp
TXT = mandelbrot.txt
PNG = mandelbrot.png

all: run plot open

$(APP): main.cpp
	$(CXX) $(CXXFLAGS) main.cpp -o $(APP)

run: $(APP)
	./$(APP)

plot: $(TXT)
	gnuplot $(GP)

open:
	xdg-open $(PNG) &

clean:
	rm -f $(APP) $(TXT) $(PNG)
