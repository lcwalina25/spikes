#include <raylib.h>
class Circle
{
    public:
    
    Circle();
    Vector2 center;
    float radius;
    Color color;

    Vector2 get_center();

    void update_parameters();

};