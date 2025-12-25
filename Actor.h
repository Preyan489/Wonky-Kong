#ifndef ACTOR_H
#define ACTOR_H

#include "GraphObject.h"

// Students:  Add code to this file, Actor.cpp, StudentWorld.h, and StudentWorld.cpp
class StudentWorld;

class Actor : public GraphObject
{
public:
    Actor(int imageID, int startX, int startY, int startDirection = none, StudentWorld* world = nullptr);
    virtual void doSomething() = 0;
    virtual ~Actor() {}
    bool isAlive() const { return m_alive; }
    void setDead() { m_alive = false; }
    StudentWorld* getWorld() const { return m_world; }
private:
    StudentWorld* m_world;
    bool m_alive;
};

class Floor : public Actor
{
public:
    Floor(int startX, int startY, StudentWorld* world);
    virtual ~Floor() {}
    virtual void doSomething() {}
};

class Player : public Actor
{
public:
    Player(int startX, int startY, StudentWorld* world);
    virtual ~Player() {}
    virtual void doSomething();
    int BurpsLeft() const { return m_burps; }
private:
    int m_lives;
    int m_burps;
};

#endif // ACTOR_H