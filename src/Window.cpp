#include "../include/Window.h"
#include "raylib.h"

// Default constructor
Window::Window(){
    screenHeight = 900;
    screenWidth = 900;
}

// Parameterized constructor
Window::Window(const int screenWidth, const int screenHeight): screenHeight(screenHeight), screenWidth(screenWidth){}

// Create the game window
void Window::createWindow() const{
    InitWindow(screenWidth, screenHeight, "GAME");
}

// Destructor
Window::~Window(){
}

// Get the height of the window
int Window::getHeight()const{
    return screenHeight;
}

// Get the width of the window
int Window::getWidth()const{
    return screenWidth;
}

// Get the border thickness of the window
int Window::getBorderThickness()const{
    return borderThickness;
}

// Close the game window
void Window::closeWindow()const{
    CloseAudioDevice();
    CloseWindow();
}