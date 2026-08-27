#include <iostream>
#include <iomanip>

int main(){
    double diametro;
    std::cin >> diametro;

    double pi = 3.14159;
    double raio = diametro / 2.0;
    double area = pi * raio * raio; 

    std::cout << std::fixed << std::setprecision(5);
    std::cout << area << std::endl;

}