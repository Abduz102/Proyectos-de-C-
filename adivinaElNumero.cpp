#include <iostream>
#include <ctime>

int main(){
    
    int num;
    int adivinar;
    int intentos = 0;

    srand(time(NULL));
    num = rand() % 100 +1;

    std::cout << "---------------Bienvenido a adivina el numero-----------------\n";

    do
    {
        std::cout << "###### ingrese un numero del 1 a 100:  ";
        std::cin >> adivinar;
        intentos++;

        if(adivinar > num){
            std::cout << "Mas bajo\n";
        }else if(adivinar < num){
            std::cout << "Un poco mas alto\n";
        }else{
            std::cout << "Es correcto " << "Intetos: " << intentos << std::endl;
        }

    } while (num != adivinar);
    



    return 0;
}