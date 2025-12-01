#include<bits/stdc++.h>
using namespace std;

class num
{
public:
    int val=10;
    num()
    {

    }
    virtual void shownum()
    {
        cout<<val<<endl;
    }
};

class hexa:public num
{
public:
    //string h;
        char buffer[100];
    hexa(int v)
    {
        val=v;
        sprintf(buffer,"%x",val); //convert to hexa
        // h=buffer;
    }
    void shownum()
    {
        cout<<"the hexa value : "<<buffer<<endl;
    }
};

class octa : public num
{
public:
    //string h;
        char buffer[100];
    octa(int v)
    {
        val=v;
        sprintf(buffer,"%o",val); //convert to octa
        // h=buffer;
    }
    void shownum()
    {
        cout<<"the octa value : "<<buffer<<endl;
    }
};

int main()
{
    num *pt;
    //pt->shownum();
    hexa h(255);
    pt=&h;
    pt->shownum();

    octa o(255);
    pt=&o;
    pt->shownum();
}
