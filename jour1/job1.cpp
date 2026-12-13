#include <iostream>
int main () {

    char c = '\x01' ;
    short int p = 10;
    std::cout << c << std::endl;
    std::cout << p << std::endl;
    
    int x = p + 3;
    int y = c + 1;
    int z = p + c;
    int w = 3 * p + 5 * 6;

    std::cout << x <<std::endl;
    std::cout << y<<std::endl;
    std::cout << z <<std::endl;
    std::cout << w <<std::endl;

    return 0;

}
