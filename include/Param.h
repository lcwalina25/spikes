#include <vector>

class ParamBird {
private:

    float mas; // Ball mass
    float vel_y; // Ball velocity in y direction
    float vel_x; // Ball velocity in x direction
    const float gravity = 9.81; // Gravitational acceleration
    std::vector<int> coordinates;


public:
    ParamBird(float  x, float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width);
    void new_position(float delta_time);

    void jump();

    std::vector<int> get_coordinates();

    int x;
    float y;
    int screen_height;
    int screen_width;
};