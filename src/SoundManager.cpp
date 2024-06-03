#include "../include/SoundManager.h"
#include "raylib.h"
SoundManager::SoundManager() {
    // Initialize the sound paths
    soundPaths["game"] = "../sounds/gra.wav";
    soundPaths["intro"] = "../sounds/intro.wav";
    soundPaths["defeat"] = "../sounds/przegrana.wav";
    soundPaths["birdMusic"] = "../sounds/birdMusic.wav";
    soundPaths["powerUpSound"] = "../sounds/siuuu.wav";

    musicChanged = false;

    PowerUpSound = LoadSound("../sounds/siuuu.wav");
}

const std::string& SoundManager::getSoundPath(const std::string& soundName) const {
    static const std::string emptyString = "";
    auto it = soundPaths.find(soundName);
    if (it != soundPaths.end()) {
        return it->second;
    }
    return emptyString;
}

void SoundManager::setCurrentMusic(std::string newmusic) {
    // Set the current music string
    CurrentMusicStr = newmusic;
    // Load the music stream based on the current music string
    CurrentMusic = LoadMusicStream(getCurrentMusicStr());
}

Music& SoundManager::getCurrentMusicMusic() {
    // Return the current music
    return CurrentMusic;
}

const char* SoundManager::getCurrentMusicStr() const {
    std::string name = CurrentMusicStr;
    // Get the sound path for the current music string
    return soundPaths.at(name).c_str();
}

bool SoundManager::getMusicChanged() const {
    // Return the value of musicChanged
    return musicChanged;
}

void SoundManager::setMusicChanged(bool newValue) {
    // Set the value of musicChanged
    musicChanged = newValue;
}

Sound& SoundManager::getPowerUpSound()
{
    return PowerUpSound;
}