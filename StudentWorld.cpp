#include "StudentWorld.h"
#include "GameConstants.h"
#include <string>
using namespace std;

GameWorld* createStudentWorld(string assetPath)
{
    return new StudentWorld(assetPath);
}

// Students:  Add code to this file, StudentWorld.h, Actor.h, and Actor.cpp

StudentWorld::StudentWorld(string assetPath)
    : GameWorld(assetPath), m_player(nullptr)
{
}

int StudentWorld::init()
{
    string curLevel = "level00.txt";
    Level lev(assetPath());
    Level::LoadResult result = lev.loadLevel(curLevel);
    if (result == Level::load_fail_file_not_found || result == Level::load_fail_bad_format)
        return GWSTATUS_LEVEL_ERROR;
    for (int x = 0; x < VIEW_WIDTH; x++)
    {
        for (int y = 0; y < VIEW_HEIGHT; y++)
        {
            Level::MazeEntry item = lev.getContentsOf(x, y);
            //std::cerr << "Checking (" << x << "," << y << "): " << item << std::endl;
            switch (item)
            {
            case Level::player:
                m_player = new Player(x, y, this);
                break;
            case Level::floor:
                m_floors.push_back(new Floor(x, y, this));
                break;
            default:
                break;
            }
        }
    }
    return GWSTATUS_CONTINUE_GAME;
}

int StudentWorld::move()
{
    updateGameDisplay();
    if (m_player)
        m_player->doSomething();
    for (size_t k = 0; k < m_floors.size(); k++)
    {
        m_floors.at(k)->doSomething();
    }
    return GWSTATUS_CONTINUE_GAME;
}

void StudentWorld::updateGameDisplay()
{
    int score = getScore();
    int level = getLevel();
    int livesleft = getLives();
    unsigned int burps = getPlayer()->BurpsLeft();
    string s = generate_stats(score, level, livesleft, burps);
    setGameStatText(s);
}

std::string StudentWorld::generate_stats(int score, int level, int lives, int burps)
{
    string scorestr, levelstr, livestr, burpstr;
    scorestr = string(7 - to_string(score).size(), '0') + to_string(score);
    levelstr = string(2 - to_string(level).size(), '0') + to_string(level);
    livestr = string(2 - to_string(lives).size(), '0') + to_string(lives);
    burpstr = string(2 - to_string(burps).size(), '0') + to_string(burps);
    string stats = "Score: " + scorestr + " Level: " + levelstr + " Lives: " + livestr + " Burp: " + burpstr;
    return stats;
}


void StudentWorld::cleanUp()
{
    vector<Floor*>::iterator it = m_floors.begin();
    while (it != m_floors.end())
    {
        delete* it;
        it = m_floors.erase(it);
    }
    delete m_player;
    m_player = nullptr;
}


bool StudentWorld::canmove(int x, int y) const
{
    for (size_t k = 0; k < m_floors.size(); k++)
    {
        if (m_floors.at(k)->getX() == x && m_floors.at(k)->getY() == y) return false;
    }
    return true;
}

StudentWorld::~StudentWorld()
{
    cleanUp();
}


