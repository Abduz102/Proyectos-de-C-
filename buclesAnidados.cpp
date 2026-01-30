#include <iostream>

int main(){

    int filas;
    int columna;
    char simbolo;

    std::cout << "Filas: ";
    std::cin >> filas;

    std::cout << "columna: ";
    std::cin >> columna;

    std::cout << "Simbolos: ";
    std::cin >> simbolo;

    for(int i = 1; i <= filas; i++){
        for (int j = 1; j <= columna; j++){
            std::cout << simbolo << " ";
        }
        std::cout << std::endl;
    }


    return 0;
}