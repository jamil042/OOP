#include<bits/stdc++.h>
using namespace std;

class Student
{
    int theory;
protected:
    int optional;
public:
    int sessional;

    void set_sessional(int a)
    {
        sessional=a;
    }
    void set_theory(int b)
    {
        theory=b;
    }
    int get_th()
    {
        return theory;
    }
    int get_ses()
    {
        return sessional;
    }
    void set_optional(int c)
    {
        optional=c;
    }
    int get_opt()
    {
        return optional;
    }
};

class level_4:public Student
{
    int thesis;
    ///theory asbe na kintu
public:
    void set_thesis(int c)
    {
        thesis=c;
    }
    int get_thesis()
    {
        return thesis;
    }

    void set(int a,int b,int c)
    {
        set_theory(a);
        sessional=b;
        optional=c;
    }

    void show()
    {

    }
};
int main()
{
    Student s;
    s.sessional=1;
    s.theory=2;

    cout<<s.get_ses()<<" "<<s.th()<<endl;

    level_4 s1;
    s1.sessional=10;
    s1.theory=12;
    s1.thesis=20;

    cout<<s1.ses()<<" "<<s1.th()<<" "<<s1.the()<<endl;
}

