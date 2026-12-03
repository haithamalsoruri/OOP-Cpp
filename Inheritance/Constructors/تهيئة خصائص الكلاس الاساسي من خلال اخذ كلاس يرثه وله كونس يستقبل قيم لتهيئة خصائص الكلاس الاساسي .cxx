#include<iostream>
using namespace std;
class firest
{
private:
int x;
	
	
public:
firest (int a)
{
	x=a;
	cout<<"firest constructor\t "<<x<<endl;

		
			}
			
				
void print()
{
	cout<<"x :  " <<x <<endl;
		
			}	
};
class second:public firest
{
private:
int s;

		
public:
second(int y ,int se):firest(y)

{
	s=se;
cout<<"second constructor\t "<<s<<"\t"<<y<<endl;	
		
			}
			
				
void print2()
{
cout<<"second atripuets "  <<s <<"\t"<<endl;	
		
			}	
};
int main ()
{ 
int x=20;
second ob1(10,x);
ob1.print();	
	firest ob2(x);
	ob2.print();
	
return 0;	
}