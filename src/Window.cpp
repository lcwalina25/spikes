#include "../include/Window.h"
#include "raylib.h"


Window::Window(){
    screenHeight = 900;
    screenWidth = 900;

}

Window::Window(const int screenWidth, const int screenHeight): screenHeight(screenHeight), screenWidth(screenWidth){}


void Window::createWindow() const{
    InitWindow(screenWidth, screenHeight, "GAME");
}
Window::~Window(){
}

int Window::getHeight()const{
    return screenHeight;
}

int Window::getWidth()const{
    return screenWidth;
}

int Window::getBorderThickness()const{
    return borderThickness;
}

void Window::closeWindow()const{
    CloseAudioDevice();
    CloseWindow();
}