#pragma once

#include <unordered_map>
#include <string>

class SoundManager {
public:
    SoundManager();
    const std::string& getSoundPath(const std::string& soundName) const;
    void setCurrentMusic(std::string newmusic);
    std::string getCurrentMusic() const;

private:
    std::unordered_map<std::string, std::string> soundPaths;
    std::string CurrentMusic;
};

