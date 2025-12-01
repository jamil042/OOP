#include<bits/stdc++.h>
using namespace std;

class animal
{
public:
    virtual void makesound()
    {
        cout<<"MakeSound"<<endl;
    }
};
class mammal:virtual public animal
{
public:
    virtual void movee()
    {
        cout<<"walk"<<endl;
    }
};
class bird:virtual public animal
{
public:
    virtual void movee()
    {
        cout<<"Fly"<<endl;
    }
};

class bat:public mammal,public bird
{
public:
//    void makesound()
//    {
//        cout<<"chrichri"<<endl;
//    }
};

int main()
{
    bat b;
    //b.movee();
    b.makesound();

    b.bird::movee();
}
