#include <iostream>
#include "box.h"

int main(){
    while (1){
        double length, width, height ;
        std::cin >> length >> width >> height;
        std::cout << box_capacity(length, width, height) << std::endl;
    }
}