#pragma once
#include "raylib.h"
#include <unordered_map>
#include <string>

class SoundManager {
public:
    SoundManager();
    const std::string& getSoundPath(const std::string& soundName) const;
    void setCurrentMusic(std::string newmusic);
    std::string getCurrentMusicStr() const;
    Music getCurrentMusicMusic() const;

    Music CurrentMusic;
    bool musicChanged;

private:
    std::unordered_map<std::string, std::string> soundPaths;
    std::string CurrentMusicStr;
};

