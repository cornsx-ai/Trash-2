#include <iostream>
#include "player.h"
#include <algorithm>
#include <random>
#include <filesystem>

using namespace std;
const string BASE_PATH = "/home/u/Downloads/";

MusicPlayer::MusicPlayer() : dir(BASE_PATH) {}

MusicPlayer::~MusicPlayer() {
    stop();
}

bool MusicPlayer::load(const std::string& filepath) {
    if (!music.openFromFile(filepath)) {
        return false;
    }
    return true;
}

void MusicPlayer:: shuffle() {
    if (playlist.empty()){
        return;
    }
    static std::random_device rd;

    static std::mt19937 g(rd());

    std::shuffle(playlist.begin(), playlist.end(), g);

    string firstSongPath = dir + playlist[0];

    if (load(firstSongPath)) {
        music.play();}
}