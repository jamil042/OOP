#include<bits/stdc++.h>
using namespace std;

class animal
{
public:
    virtual void makeSound()
    {
        cout<<"makesound";
    }
};

class dog:public animal
{
public:
    void makeSound()
    {
        cout<<"beowbeow";
    }

};


int main()
{
    animal *a;
    dog d;
    a=&d;

    a->makeSound();
}
