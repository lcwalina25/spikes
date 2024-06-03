#pragma once
#include "raylib.h"
#include <unordered_map>
#include <string>

class SoundManager {
public:
    /**
     * @brief Constructs a new SoundManager object.
     */
    SoundManager();

    /**
     * @brief Gets the file path of a sound by its name.
     * @param soundName The name of the sound.
     * @return The file path of the sound.
     */
    const std::string& getSoundPath(const std::string& soundName) const;

    /**
     * @brief Sets the current music being played.
     * @param newmusic The name of the new music.
     */
    void setCurrentMusic(std::string newmusic);

    /**
     * @brief Gets the current music name as a C-style string.
     * @return The current music name.
     */
    const char* getCurrentMusicStr() const;

    /**
     * @brief Gets the current music as a Music object.
     * @return A reference to the current Music object.
     */
    Music& getCurrentMusicMusic();

    /**
     * @brief Checks if the music has changed.
     * @return True if the music has changed, otherwise false.
     */
    bool getMusicChanged() const;

    /**
     * @brief Sets the music changed state.
     * @param newValue The new state of music changed.
     */
    void setMusicChanged(bool newValue);

    /**
     * @brief Gets the power-up sound.
     * @return A reference to the power-up Sound object.
     */
    Sound& getPowerUpSound();

private:
    std::unordered_map<std::string, std::string> soundPaths;
    std::string CurrentMusicStr;
    Music CurrentMusic;
    bool musicChanged;
    Sound PowerUpSound;
};
