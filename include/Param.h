#include <vector>

class ParamBird {
private:
    
    float mas; // Masa piłki
    float vel_y;
    int vel_x; // Prędkości piłki w osiach x i y
    const float gravity = 9.81; // Stała wartość grawitacji
    std::vector<int> coordinates;

public:
    ParamBird(int  x, float y, float mas, int vel_x, float vel_y);
    void new_position(float delta_czasu);

    void jump();

    std::vector<int> get_coordinates();

    int x;
    float y;
};