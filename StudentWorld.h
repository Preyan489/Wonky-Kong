#ifndef STUDENTWORLD_H
#define STUDENTWORLD_H

#include "GameWorld.h"
#include "Level.h"
#include "Actor.h"
#include <string>
#include <vector>
// Students:  Add code to this file, StudentWorld.cpp, Actor.h, and Actor.cpp
class Actor;
class Player;
class Floor;

class StudentWorld : public GameWorld
{
public:
    StudentWorld(std::string assetPath);
    ~StudentWorld();
    virtual int init();
    virtual int move();
    virtual void cleanUp();
    bool canmove(int x, int y) const;
    Player* getPlayer() const { return m_player; }
    void updateGameDisplay();
    std::string generate_stats(int score, int level, int livesleft, int burps);
private:
    std::vector<Floor*> m_floors;
    Player* m_player;
};


#endif // STUDENTWORLD_H
