#pragma once
#include "raylib.h"
#include <unordered_map>
#include <string>

class SoundManager {
public:
    SoundManager();
    const std::string& getSoundPath(const std::string& soundName) const;
    void setCurrentMusic(std::string newmusic);
    const char* getCurrentMusicStr() const;
    Music& getCurrentMusicMusic();

    bool getMusicChanged() const;
    void setMusicChanged(bool newValue);

    Sound& getPowerUpSound();

private:
    std::unordered_map<std::string, std::string> soundPaths;
    std::string CurrentMusicStr;

    Music CurrentMusic;
    bool musicChanged;

    Sound PowerUpSound;
};

