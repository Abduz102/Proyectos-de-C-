#include <iostream>

int main() {

  double temp;
  char op;

  std::cout << "**** conversion de temperatura ****\n";
  std::cout << "F = Faherenheit\n";
  std::cout << "C = Celsius\n";
  std::cout << "A que unidad te gutaria convertir?";
  std::cin >> op;

  if (op == 'f' || op == 'F'){
    std::cout << "Ingrese la temperatura en Celsius";
    std::cin >> temp;

    temp = 1.8 * temp + 32;
    std::cout << "La temperatura es " << temp << " Grado faherenheit\n";
  }else if(op == 'c' || op == 'C'){
    std::cout << "Ingrese la temepratura en fahrenheit\n";
    std::cin >> temp;

    temp = (temp - 32) / 1.8;
    std::cout << "La temperatura es " << temp << " Grado celsius\n";
  }else{
    std::cout << "Por favor, ingrese solamente 'c' o 'f'\n";
  }


  std::cout << "*****************************************";

    return 0;
}