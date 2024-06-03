#pragma once
#include <raylib.h>
#include <ostream>

class Circle
{
    public:

    /**
     * @brief Constructs a new Circle object.
     * @param center The center coordinates of the circle.
     * @param radius The radius of the circle.
     * @param color The color of the circle.
     */
    Circle(Vector2 center, float radius, Color color);

    Vector2 center;
    float radius;
    Color color;

    /**
     * @brief Destroys the Circle object.
     */
    ~Circle();

    /**
     * @brief Retrieves the center of the circle.
     * @return A reference to the center coordinates of the circle.
     */
    Vector2& get_center();

    /**
     * @brief Updates the parameters of the circle.
     */
    void update_parameters();

    /**
     * @brief Retrieves the radius of the circle.
     * @return A reference to the radius of the circle.
     */
    float& get_radius();

    /**
     * @brief Overloads the stream insertion operator to print circle details.
     * @param os The output stream.
     * @param circle The circle to be printed.
     * @return A reference to the output stream.
     */
    friend std::ostream& operator<<(std::ostream& os, const Circle& circle);

};
