#include<bits/stdc++.h>
using namespace std;
/// Do it which is in private and inherited in also private
class Student
{
private:
    int theory;
    int sessional;
public:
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
};

class level_4:private Student
{
    int thesis;
public:
    void set_thesis(int c)
    {
        thesis=c;
    }
    int get_thesis()
    {
        return thesis;
    }
};
int main()
{
    Student s;
    s.set_sessional(1);
    s.set_theory(2);

    cout<<s.get_ses()<<" "<<s.get_th()<<endl;

    level_4 s1;
    s1.set_sessional(10);
    s1.set_theory(20);
    s1.set_thesis(30);

    cout<<s1.get_ses()<<" "<<s1.get_th()<<" "<<s1.get_thesis()<<endl;
}


