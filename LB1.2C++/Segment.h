#pragma once

class Sg {

private:
    float x1, x2;
    float y1, y2;

public:

    Sg();

    Sg(float x11, float y11, float x22, float y22);

    Sg(const Sg& other);

    ~Sg();


    void set_data(float x11, float y11, float x22, float y22);


    float get_x1();
    float get_y1();
    float get_x2();
    float get_y2();


    float get_len();
    float get_ox();
};