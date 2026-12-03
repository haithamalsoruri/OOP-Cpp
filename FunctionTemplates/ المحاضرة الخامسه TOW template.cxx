#include<iostream>
using namespace std;
template <typename T1, typename T2>

T1 add(T1 x , T2 y)
{
return x+y;	
	
	}
int main ()
{
int x , y;
cin>>x>>y;
double f=12.5,g=4.5;
cout<<add(f,x)<<endl;	
	
	
return 0;	
}