#ifndef PLAYER_H
#define PLAYER_H

#include <SFML/Audio.hpp>
#include <vector>
#include <string>

class MusicPlayer{
    private:
        std::vector<std::string> playlist;
        std::string dir;
        sf::Music music;
    public:
        MusicPlayer();
        bool load(const std::string& filepath);
        void shuffle();
        void stop();
        ~MusicPlayer();


};

#endif