#include "GravityRenderer.h"
#include <cmath>
#include <stdexcept>

GravityRenderer::GravityRenderer(double minX, double maxX)
    : x_min(minX), x_max(maxX){
        if(!std::isfinite(minX) || !std::isfinite(maxX) ||
         minX >= maxX) {
            throw std::invalid_argument("invalid bounds");
         }
    }

LEDFrame GravityRenderer::render(double x, std::size_t numLEDs) {
    LEDFrame frame(numLEDs);
    for(int i = 0; i < numLEDs; ++i) {
        frame[i].on = 0;
        frame[i].r = 0;
        frame[i].g = 0;
        frame[i].b = 0;
    }

if(numLEDs == 0 || !std::isfinite(x) || x < x_min || x > x_max) {
    return frame;
}

const double fraction = (x-x_min)/(x_max-x_min);
const double LEDPosition = fraction * static_cast<double>(numLEDs - 1);
const auto LEDIndex = static_cast<std::size_t>(LEDPosition);

frame[LEDIndex].on = 1;
frame[LEDIndex].r = 120;
frame[LEDIndex].g = 81;
frame[LEDIndex].b = 169;

return frame;

}