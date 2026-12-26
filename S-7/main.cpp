#include <iostream>

int main(){
    double voltage {} ;
    double current {} ;
    double resitanc {} ;

    std::cout <<"Enter Current : \n";
    std::cin >> current;

    std::cout <<"Enter Resitanc : \n";
    std::cin >> resitanc;

    std::cout << "__________Result__________\n";
    std::cout <<"Voltage Is : "<< current *resitanc << "\n" ;  
    std::cout << "Current in mA :\n" << current / 1000 ;
}