#include <iostream>
#include  <ctime>

int main(){

    srand(time (0));
    int randNum = rand() % 6 + 1;

    switch (randNum){
    case 1:
        std::cout << "Puede mejorar un poder en el arbol de habilidades\n";
        break;
    case 2:
        std::cout << "Tu turno se han vuelto rapido puede lanzar nuevamnete el dado\n";
        break;
    case 3:
        std::cout << "Felicidades has tenido armadura resistente\n";
        break;
    case 4:
        std::cout << "Te caiste en la fosa de lamento perdiste este turno\n";
        break;
    case 5:
        std::cout << "Felicidades has tenido doble dado para tu proximo turno\n";
        break;
    case 6:
        std::cout << "Puedes eliminar el turno de un jugador\n";
        break;
    case 7:
        std::cout << "Puedes hacer una combinacion de dos habilidades de un solo uso\n";
        break;
    }




return 0;
}