#include<iostream>
using namespace std;
class a
{
private:
int x=5;	
	
public:
int print(int h)
{
 h;
 return h*x;	
		
			}	
};
class b:public a
{
private:

		
public:	
};
int main ()
{
b ob;
cout<<ob.print(5);
	
	
return 0;	
}