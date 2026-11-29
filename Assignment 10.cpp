#include<iostream>
using namespace std;

template<typename T>
void larger(T a, T b)
{
  cout<<"\nValue of a and b is:  "<<a<<" , "<<  b<<endl;
  if(a>b)
  {
    cout<<"Here a is greater than b :  "<<a<<endl;
  }
  else
  {
    cout<<"Here b is greater than b:  "<<b<<endl;
  }
}

int main()
{
  cout<<"\n\tHere comparing greater values"<<endl;
  larger(88 , 22);
  larger(9.1 , 1.9);
  larger('s' , 'b');
  return 0;
}
