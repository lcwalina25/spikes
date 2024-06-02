#include "../include/SoundManager.h"
#include "raylib.h"
SoundManager::SoundManager() {
    soundPaths["game"] = "../sounds/gra.wav";
    soundPaths["intro"] = "../sounds/intro.wav";
    soundPaths["defeat"] = "../sounds/przegrana.wav";
    soundPaths["birdMusic"] = "../sounds/birdMusic.wav";
}

const std::string& SoundManager::getSoundPath(const std::string& soundName) const {
    static const std::string emptyString = "";
    auto it = soundPaths.find(soundName);
    if (it != soundPaths.end()) {
        return it->second;
    }
    return emptyString;
}

void SoundManager::setCurrentMusic(std::string newmusic)
{
    CurrentMusic = LoadMusicStream(newmusic.c_str());
    CurrentMusicStr = newmusic;
}

Music SoundManager::getCurrentMusicMusic() const
{
    return CurrentMusic;
}
std::string SoundManager::getCurrentMusicStr() const
{
    return CurrentMusicStr;
}
