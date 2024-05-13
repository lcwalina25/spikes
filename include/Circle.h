#include <raylib.h>
class Circle
{
    public:
    
    Circle();
    Vector2 center;
    float radius;
    Color color;

    ~Circle();

    Vector2 get_center();

    void update_parameters();

    float get_radius();



};