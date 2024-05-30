#pragma once

class Window{
    private:
        int screenWidth;
        int screenHeight;
        int borderThickness = 40;

    public:
        Window();
        Window(const int screenWidth,const int screenHeight);
        ~Window();
        int getHeight()const;
        int getWidth()const;
        int getBorderThickness()const;
        void createWindow() const;
        void closeWindow() const;
};