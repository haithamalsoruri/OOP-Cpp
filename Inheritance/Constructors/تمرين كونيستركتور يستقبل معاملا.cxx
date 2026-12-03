#include<iostream>
using namespace std;
class firest
{
private:
 int a;	
	
public:
firest (int g)
{
a=g;
	
		
}	
};
class second:public firest
{
private:
  int y;
 second(int f, int z):firest(f)
 {
 y=f;	
 	
 }
		
public:	
};
int main ()
{
second ob1(10,30);	
	
	
return 0;	
}