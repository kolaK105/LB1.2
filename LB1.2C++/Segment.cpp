#include "Segment.h"
#include <cmath>


Sg::Sg() {
    x1 = 0;
    y1 = 0;
    x2 = 0;
    y2 = 0;
}


Sg::Sg(float x11, float y11, float x22, float y22) {
    x1 = x11;
    y1 = y11;
    x2 = x22;
    y2 = y22;
}

Sg::Sg(const Sg& other) {
    x1 = other.x1;
    y1 = other.y1;
    x2 = other.x2;
    y2 = other.y2;
}

Sg::~Sg() {

}

void Sg::set_data(float x11, float y11, float x22, float y22) {
    x1 = x11;
    y1 = y11;
    x2 = x22;
    y2 = y22;
}


float Sg::get_x1() {
    return x1;
}
float Sg::get_y1() {
    return y1;
}
float Sg::get_x2() {
    return x2;
}
float Sg::get_y2() {
    return y2;
}

float Sg::get_len() {
    float dx = x2 - x1;
    float dy = y2 - y1;
    return std::sqrt((dx * dx) + (dy * dy));
}

float Sg::get_ox() {
    float dy = y2 - y1;
    float dx = x2 - x1;
    return std::atan2(dy, dx) * (180.0 / 3.1415);
}