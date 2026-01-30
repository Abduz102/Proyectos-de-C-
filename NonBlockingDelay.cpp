#include <iostream>
#include <thread>
#include <chrono>
#include <string>

void escribirEfectos(std::string texto, int velocidadMs){
    for (char c: texto){
        std::cout << c << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(velocidadMs));
    }
    std::cout << std::endl;
}

void domaJoseanLog(){
    int deLayLetra =95;
    int pausasVersos = 1300;


    escribirEfectos("Muero por saber", deLayLetra);
                    std::this_thread::sleep_for(std::chrono::milliseconds(pausasVersos));
                    escribirEfectos("desenlace de esta trama", deLayLetra);
                    std::this_thread::sleep_for(std::chrono::milliseconds(pausasVersos));
                    escribirEfectos("comienza a anochecer", deLayLetra);
                    std::this_thread::sleep_for(std::chrono::milliseconds(pausasVersos));
                    escribirEfectos("y el corazón va al descubierto", deLayLetra);
                    std::this_thread::sleep_for(std::chrono::milliseconds(1070));
    escribirEfectos("Debo interpretar tus gritos tus llamadas, tus caricias entre cortadas y tus arranques de pasion", deLayLetra);
                    std::this_thread::sleep_for(std::chrono::milliseconds(4250));
    escribirEfectos("Debo buscar dentro de tanto desperfecto la moraleja de este cuento ", deLayLetra);
                    std::this_thread::sleep_for(std::chrono::milliseconds(2050));
                    escribirEfectos("debo domar tu corazón <3", deLayLetra);
                    std::this_thread::sleep_for(std::chrono::milliseconds(2000));
}

int main(){
    domaJoseanLog();
    return 0;
}