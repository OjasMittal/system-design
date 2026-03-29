#include <bits/stdc++.h>
using namespace std;

class WalkableRobot
{
public:
    virtual void walk() = 0;
    virtual ~WalkableRobot() {};
};

class NormalWalk : public WalkableRobot
{
public:
    void walk() override
    {
        cout << "This robot can walk" << endl;
    }
};
class NoWalk : public WalkableRobot
{
public:
    void walk() override
    {
        cout << "This robot can not walk" << endl;
    }
};

class TalkableRobot
{
public:
    virtual void talk() = 0;
    virtual ~TalkableRobot() {};
};

class NormalTalk : public TalkableRobot
{
public:
    void talk() override
    {
        cout << "This robot can talk" << endl;
    }
};
class NoTalk : public TalkableRobot
{
public:
    void talk() override
    {
        cout << "This robot can not talk" << endl;
    }
};

class FlyableRobot
{
public:
    virtual void fly() = 0;
    virtual ~FlyableRobot() {};
};

class NormalFly : public FlyableRobot
{
public:
    void fly() override
    {
        cout << "This robot can fly" << endl;
    }
};
class NoFly : public FlyableRobot
{
public:
    void fly() override
    {
        cout << "This robot can not fly" << endl;
    }
};

class Projection
{
public:
    virtual void project() = 0;
};

class CompanionProjection : public Projection
{
public:
    void project() override
    {
        cout << "Friendy companion projection is displayed" << endl;
    }
};

class Robot
{
private:
    WalkableRobot *walkBehaviour;
    TalkableRobot *talkBehaviour;
    FlyableRobot *flyBehaviour;
    Projection *projection;

public:
    Robot(WalkableRobot *w, TalkableRobot *t, FlyableRobot *f, Projection *p)
    {
        this->walkBehaviour = w;
        this->talkBehaviour = t;
        this->flyBehaviour = f;
        this->projection = p;
    }
    void talk()
    {
        talkBehaviour->talk();
    }
    void walk()
    {
        walkBehaviour->walk();
    }
    void fly()
    {
        flyBehaviour->fly();
    }
    void project()
    {
        projection->project();
    }
};

class CompanionRobot : public Robot
{
public:
    CompanionRobot(WalkableRobot *w, TalkableRobot *t, FlyableRobot *f, Projection *p) : Robot(w, t, f, p) {}
};

int main() 
{
    Robot *robot1 = new CompanionRobot(new NormalWalk(), new NormalTalk(), new NoFly(), new CompanionProjection());

    cout << "--------ROBOT 1 START-------" << endl;
    robot1->walk();
    robot1->talk();
    robot1->fly();
    robot1->project();
    cout << "--------ROBOT 1 END-------" << endl;

    delete robot1;
    return 0;
}
