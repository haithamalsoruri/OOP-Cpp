#include<iostream>
using namespace std;
class firest
{
private:
int x;
	
	
public:
firest()
{
	x=0;
	x++;
	cout<<"defullt conestructor for firest class\t"<<x<<endl;
		}
firest (int y)
{
	y=0;
	y++;
	cout<<"prametraiez  conestructor for firest clads\t"<<y<<endl;
		
			}	
};
class second:public firest
{
private:
int y;
		
		
public:
second ()
{
int i;
i++;
cout<<"defullt conestructor for second class\t"<<i<<endl;
	}
	
	
second (int h)
{
h=0;
h++;
cout<<"prametriez conestructor for second class \t"<<h<<endl;	
	}
};
int main ()
{
firest  ob1;
 second ob2;
  second ob3(0);
 
 
 
 //ob1();	
	
	
return 0;	
}