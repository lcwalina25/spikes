#include "../include/SoundManager.h"
#include "raylib.h"
SoundManager::SoundManager() {
    soundPaths["game"] = "../sounds/gra.wav";
    soundPaths["intro"] = "../sounds/intro.wav";
    soundPaths["defeat"] = "../sounds/przegrana.wav";
    soundPaths["birdMusic"] = "../sounds/birdMusic.wav";

    musicChanged = false;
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
    CurrentMusicStr = newmusic;
    CurrentMusic = LoadMusicStream(getCurrentMusicStr());
    
}

Music& SoundManager::getCurrentMusicMusic() {
        return CurrentMusic;
    }

const char* SoundManager::getCurrentMusicStr() const
{
std::string name = CurrentMusicStr;
return soundPaths.at(name).c_str();
}


bool SoundManager::getMusicChanged() const
{
    return musicChanged;
}

void SoundManager::setMusicChanged(bool newValue)
{
    musicChanged = newValue;
}