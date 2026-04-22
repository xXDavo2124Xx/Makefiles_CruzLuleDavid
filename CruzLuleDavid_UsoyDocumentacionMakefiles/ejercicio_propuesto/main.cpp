#include <iostream>
#include <fstream>
#include <complex>

int main() {
    const int width = 800, height = 800, max_iter = 1000;
    std::ofstream file("mandelbrot.txt");

    for (int y = 0; y < height; ++y) {
        for (int x = 0; x < width; ++x) {
            std::complex<double> c(
                (x - width / 1.5) * 2.0 / width,
                (y - height / 2.0) * 2.0 / height
            );
            std::complex<double> z = 0;
            int iter = 0;
            while (abs(z) <= 2.0 && iter < max_iter) {
                z = z * z + c;
                iter++;
            }
            file << x << " " << y << " " << iter << "\n";
        }
        file << "\n";
    }
    return 0;
}
