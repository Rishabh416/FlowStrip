#pragma once
#include <cstddef>
#include "LEDFrame.h"

class GravityRenderer {
    public:
        GravityRenderer(double x_min, double x_max);
        LEDFrame render(double x, std::size_t numLEDs);

    private:
        double x_min;
        double x_max;
       
};
