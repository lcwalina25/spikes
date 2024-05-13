#include <raylib.h>
#include "Param.h"
#include "Circle.h"

class Bird
{
    public:
    ParamBird movement_parameters;

    std::vector<Circle> animated_circles;

    void operateOnCircleVector(std::vector<Circle*>& circles);

    Bird(float  x, float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width);

    std::vector<Circle> get_circles();
};
