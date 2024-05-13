#include <vector>
#include <raylib.h>

class ParamBird {
private:

    float mas; // Ball mass
    float vel_y; // Ball velocity in y direction
    float vel_x; // Ball velocity in x direction
    const float gravity = 9.81; // Gravitational acceleration
    Vector2 coordinates= {2.0f, 2.0f };


public:
    ParamBird(float  x, float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width);

    void new_position(float delta_time);

    void jump();

    Vector2 get_bird_coordinates();
    
    int x;
    float y;
    int screen_height;
    int screen_width;
};