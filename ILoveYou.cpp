#include <iostream>
#include <iomanip> 

int main() {
    for(int i = 1; i <= 1000; i++) {
        std::cout << std::left << std::setw(15) << "I LOVE YOU"; //se pone std::letf para decirl que iniciaria del lado izquierdo y setw(15) para el espacio de los bloques
        if(i % 8 == 0) {
            std::cout << std::endl;
        }
    }
    return 0;
}