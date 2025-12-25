#include "Actor.h"
#include "StudentWorld.h"

// Students:  Add code to this file, Actor.h, StudentWorld.h, and StudentWorld.cpp

Actor::Actor(int imageID, int startX, int startY, int startDirection, StudentWorld* world)
    :GraphObject(imageID, startX, startY, startDirection), m_world(world), m_alive(true)
{}

Floor::Floor(int startX, int startY, StudentWorld* world)
    :Actor(IID_FLOOR, startX, startY, none, world)
{}

Player::Player(int startX, int startY, StudentWorld* world)
    :Actor(IID_PLAYER, startX, startY, right, world), m_burps(0), m_lives(3)
{}

void Player::doSomething()
{
    if (!isAlive())
        return;
    int ch;
    if (getWorld()->getKey(ch))
    {
        switch (ch)
        {
        case KEY_PRESS_LEFT:
            if (getDirection() != left) setDirection(left);
            else {
                if (getWorld()->canmove(getX() - 1, getY()))
                    moveTo(getX() - 1, getY());
            }
            break;
        case KEY_PRESS_RIGHT:
            if (getDirection() != right) setDirection(right);
            else {
                if (getWorld()->canmove(getX() + 1, getY()))
                    moveTo(getX() + 1, getY());
            }
            break;
        }
    }
}




