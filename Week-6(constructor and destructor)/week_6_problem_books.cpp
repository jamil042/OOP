#include<bits/stdc++.h>
using namespace std;

class Books
{
    string aut;
    string title;
    int price;
    int s_pos;

public:
    Books()
    {

    }
    Books(string a,string t,int p,int s)
    {
        aut=a;title=t;price=p;s_pos=s;
    }

    void display(Books b[],int n)
    {
        for(int i=0;i<n;i++)
        {
            cout<<b[i].aut<<" "<<b[i].title<<" "<<b[i].price<<" "<<b[i].s_pos<<endl;
        }
    }

    void search_book(Books b[],string t,int n)
    {
        int flag=0;
        for(int i=0;i<n;i++)
        {
            if(b[i].title==t)
            {
                cout<<"Found: "<<endl;
                cout<<b[i].aut<<" "<<b[i].title<<" "<<b[i].price<<" "<<b[i].s_pos<<endl;
                flag=1;
                break;
            }
            else
            {
                flag=0;
            }
        }

        if(flag==0)
            cout<<"Not found" <<endl;
    }
};

int main()
{
    Books l[4];
    for(int i=0;i<4;i++)
    {
        string aut;
        cin>>aut;
        string tit;
        cin>>tit;
        int p;
        cin>>p;
        int s;
        cin>>s;

        Books c(aut,tit,p,s);
        l[i]=c;
    }
    l[0].display(l,4);
    string t;
    cin>>t;

    l[0].search_book(l,t,4);
}
