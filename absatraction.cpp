#include<iostream>
using namespace std;
class abstraction 
{
    int a,b;
   void c()
   {
    cout<<"its personal!"; // absraction occured here 
   }
    public:
    void getdata(int x,int y)
    {
        a=x;
        b=y;
    }
    
    public:
    void display()
    {
        cout<<"\n a="<<a;
        cout<<"\n b="<<b;
    }
};
int main ()
{
    int x,y;
    cout<<"enter the value of x,y:"<<endl;
    cin>>x>>y;
    abstraction r;
    r.getdata(x,y);
    r.display();
    return 0;
}