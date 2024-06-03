#pragma once

class Window {
    private:
        int screenWidth;
        int screenHeight;
        int borderThickness = 40;

    public:
        /**
         * @brief Constructs a new Window object with default values.
         */
        Window();

        /**
         * @brief Constructs a new Window object with specified dimensions.
         * @param screenWidth The width of the window.
         * @param screenHeight The height of the window.
         */
        Window(const int screenWidth, const int screenHeight);

        /**
         * @brief Destroys the Window object.
         */
        ~Window();

        /**
         * @brief Gets the height of the window.
         * @return The height of the window.
         */
        int getHeight() const;

        /**
         * @brief Gets the width of the window.
         * @return The width of the window.
         */
        int getWidth() const;

        /**
         * @brief Gets the border thickness of the window.
         * @return The border thickness of the window.
         */
        int getBorderThickness() const;

        /**
         * @brief Creates the window with the specified dimensions.
         */
        void createWindow() const;

        /**
         * @brief Closes the window.
         */
        void closeWindow() const;
};
