#include <bitset>
#include <iostream>

int main() {
    unsigned n{};
    int i {};

    std::cout << "Enter Number: ";
    std::cin >> n;

    std::bitset<8> binary(n);
    std::bitset<8> revers;

    std::cout << "Binary Num Is: " << binary << '\n';

    

    while ( i < 8) {
        revers[i] = binary[7 - i];i++;
    }

    std::cout << "Reverse Binary Is: " << revers << '\n';

    return 0;
}