#include<iostream>
using namespace std;
int Round(float a)
{
    return (int) (a+0.5);
}

void DDAline(int x1,int y1,int x2,int y2)
{
    int dx=x2-x1;
    int dy=y2-y1;
    int steps;

    if (abs(dx) > abs(dy))
    {
        steps=abs(dx);
    }
    else
    {
        steps=abs(dy);
    }

    float xinc= dx/(float)steps;
    float yinc=dy/(float)steps;

    float x=x1;
    float y=y1;

    cout<<"X\tY\txplot\typlot\n";
    cout<<x<<"\t"<<y<<"\t"<<Round(x)<<"\t"<<Round(y)<<endl;

    for (int i=0; i<steps; i++)
    {
        x = x+xinc;
        y = y+yinc;
        cout<<x<<"\t"<<y<<"\t"<<Round(x)<<"\t"<<Round(y)<<endl;
    }
    
}
    
int main()
{
    int x1,y1,x2,y2;
    cout<<"enter X1 : ";
    cin>>x1;
    cout<<"enter Y1 : ";
    cin>>y1;

    cout<<"enter X2 : ";
    cin>>x2;
    cout<<"enter Y2 : ";
    cin>>y2;

    DDAline(x1,y1,x2,y2);
    return 0;
}