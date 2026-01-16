#include <iostream>
#include <cmath>

int main(){
    
    char op;
    double num1;
    double num2;
    double resultados;

    std::cout << "########## Calculadora ##########\n";

    std::cout << "Igrese (+ - * /)";
    std::cin >> op;

    std::cout << "Igrese #1";
    std::cin >> num1;

    std::cout << "Igrese #2";
    std::cin >> num2;

    switch (op){
        case '+':
        resultados = num1 + num2;
        std::cout << "El resultado es " << resultados << std::endl;
        break;
        case '-':
        resultados = num1 - num2;
        std::cout << "El resultado es " << resultados << std::endl;
        break;
        case '*':
        resultados = num1 * num2;
        std::cout << "El resultado es " << resultados << std::endl;
        break;
        case '/':
        resultados = num1 / num2;
        std::cout << "El resultado es " << resultados << std::endl;
        break;
        default:
        std::cout << "Error! ingrese nuevamente los valores a operar";
    }
    



    std::cout << "###################################";
  
  return 0;
}