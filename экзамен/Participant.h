#pragma once
#include <iostream>
#include <string>

using namespace std;
class Participant
{
protected:
    string name;
    int maxRun;
    int maxJump;

public:
    Participant(string n, int r, int j);
    string GetName() const;

    virtual bool Run(int distance, const string& obstacleName) = 0;
    virtual bool Jump(int height, const string& obstacleName) = 0;
    virtual ~Participant() {}
};

class Human : public Participant
{
public:
    Human(string n, int r, int j) : Participant(n, r, j) {}

    bool Run(int distance, const string& obstacleName);
    bool Jump(int height, const string& obstacleName);
};

class Cat : public Participant
{
public:
    Cat(string n, int r, int j) : Participant(n, r, j) {}

    bool Run(int distance, const string& obstacleName);
    bool Jump(int height, const string& obstacleName);

};

class Robot : public Participant
{
public:
    Robot(string n, int r, int j) : Participant(n, r, j) {}

    bool Run(int distance, const string& obstacleName);
    bool Jump(int height, const string& obstacleName);
    
};


class Obstacle
{
protected:
    string name;
public:
    Obstacle(string n);

    virtual bool Overcome(Participant* participant) = 0;
    virtual ~Obstacle() {}

    string GetName() const;
};

class Treadmill : public Obstacle
{
    int length;
public:
    Treadmill(string n, int l);
    bool Overcome(Participant* participant);
};

class Wall : public Obstacle
{
    int height;
public:
    Wall(string n, int h);
    bool Overcome(Participant* participant);
};
