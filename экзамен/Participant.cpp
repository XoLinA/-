#include "Participant.h"

Participant::Participant(string n, int r, int j)
{
    name = n;
    maxRun = r;
    maxJump = j;
}
string Participant::GetName() const
{
    return name;
}
///////////////////////////////////////////////////////
bool Human::Run(int distance, const string& obstacleName)
{
    if (distance <= maxRun)
    {
        cout << "Human[" << name << "] ran through the obstacle ["<< obstacleName << "] distance [" << distance << "] meters!" << endl;
        return true;
    }
    cout << "Human[" << name << "] didn't run through the obstacle [" << obstacleName << "] distance [" << distance << "]. Passed [" << maxRun << "]" << endl;
    return false;
}

bool Human::Jump(int height, const string& obstacleName)
{
    if (height <= maxJump)
    {
        cout << "Human[" << name << "] jumped over the obstacle ["<< obstacleName << "] height [" << height << "] meters!" << endl;
        return true;
    }
    cout << "Human[" << name << "] did not jump over the obstacle [" << obstacleName << "] height [" << height << "]. Passed [" << maxJump << "]" << endl;
    return false;
}
///////////////////////////////////////////////////////
bool Cat::Run(int distance, const string& obstacleName)
{
    if (distance <= maxRun)
    {
        cout << "Cat [" << name << "] ran through the obstacle [" << obstacleName << "] distance [" << distance << "] meters!" << endl;
        return true;
    }
    cout << "Cat [" << name << "] didn't run through the obstacle ["<< obstacleName << "] distance [" << distance << "]. Passed [" << maxRun << "]" << endl;
    return false;
}

bool Cat::Jump(int height, const string& obstacleName)
{
    if (height <= maxJump)
    {
        cout << "Cat [" << name << "] jumped over the obstacle [" << obstacleName << "] height [" << height << "] meters!" << endl;
        return true;
    }

    cout << "Cat [" << name << "] did not jump over the obstacle [" << obstacleName << "] height [" << height << "]. Passed [" << maxJump << "]" << endl;
    return false;
}
///////////////////////////////////////////////////////
bool Robot::Run(int distance, const string& obstacleName)
{
    if (distance <= maxRun)
    {
        cout << "Robot [" << name << "] ran through the obstacle [" << obstacleName << "] distance [" << distance << "] meters!" << endl;
        return true;
    }
    cout << "Robot [" << name << "] didn't run through the obstacle ["<< obstacleName << "] distance [" << distance << "]. Passed [" << maxRun << "]" << endl;
    return false;
}

bool Robot::Jump(int height, const string& obstacleName)
{
    if (height <= maxJump)
    {
        cout << "Robot [" << name << "] jumped over the obstacle [" << obstacleName << "] height [" << height << "] meters!" << endl;
        return true;
    }
    cout << "Robot [" << name << "] did not jump over the obstacle [" << obstacleName << "] height [" << height << "]. Passed [" << maxJump << "]" << endl;
    return false;
}
/////////------------------------------/////////////
Obstacle::Obstacle(string n)
{
    name = n;
}

string Obstacle::GetName() const
{
    return name;
}
///////////////////////////////////////////////////////
Treadmill::Treadmill(string n, int l) : Obstacle(n)
{
    length = l;
}

bool Treadmill::Overcome(Participant* participant)
{
    return participant->Run(length, name);
}
///////////////////////////////////////////////////////
Wall::Wall(string n, int h) : Obstacle(n)
{
    height = h;
}

bool Wall::Overcome(Participant* participant)
{
    return participant->Jump(height, name);
}