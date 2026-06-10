#include<iostream>
using namespace std;

void swap(int x, int y)
{
    int t;
    t = x;
    x = y;
    y = t;
    
}

  void swap1(int *x, int *y)
{
    int t;
    t = *x;
    *x = *y;
    *y = t;
}


int add(int x, int y)
{
    return x+y;
}
void swap3(int &x, int &y)
{
    int t;
    t = x;
    x = y;
    y = t;
}


int main()
{
        int a{2}, b{3},c;
        c=add(a,b);
        cout<<"Before swap: "<<c<<endl;

        swap(a,b);
        cout<<"After Call by value: "<<"a="<<a<<" b="<<b<<endl;
        
        swap1(&a, &b);
        cout<<"After Call by pointer: "<<"a="<<a<< " b="<<b<<endl;
        
        swap3(a,b);
        cout<<"After Call by reference: "<<"a="<<a<<" b="<<b<<endl;
        
    return 0;
}
