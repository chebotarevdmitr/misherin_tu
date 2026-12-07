#include <iostream>

int main( ) {
int x=0;

for(int i = 0; i < 10; ++i) {

int x=i;
std::cout << x;
}
std::cout << "\nВнешняя x = " << x << std::endl;
}
