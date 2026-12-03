#include<iostream>
using namespace std;
template <typename t>
t sum(t x ,t y)
{
return x+y;	
	}
int main ()
{
int x;
int y;
string h;
string f;
cin>>x>>y;
cin>>h>>f;
cout<<sum(x,y)<<endl;
cout<<sum(h,f);	
	
	
return 0;	
}