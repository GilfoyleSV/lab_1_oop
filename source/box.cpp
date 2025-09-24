#include <cmath>
#include "box.h"


int box_capacity(double lenght, double width, double height){
    const double BOX_SIDE = 16.0 / 12.0;
    int count_box_width = width / BOX_SIDE;
    int count_box_lenght = lenght / BOX_SIDE;
    int count_box_height = height / BOX_SIDE;
    return count_box_height * count_box_lenght * count_box_width;
}