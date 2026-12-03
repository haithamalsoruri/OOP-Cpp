#include<iostream>
using namespace std;
class firest
{
public:
int  set (int x , int y)
{
	
return x*y;		
			}	
};
class second:public firest
{		
public:	
int  set(int x,int y)
{
return (x*y+2);	
	
	}
};
class theerd:public firest
{
public :
int set(int x,int y)
{
return(x*y);	
		
			}	
	
	};
int main ()
{
	//عمل موشر من الكلاس الاساسي 
	
firest *p1 ;
firest *p2;
//اخذ كائنات من الكلاسات المشتقه
second  ob1;
theerd ob2;
//ربط الموشر بالكائنات المشتقه 
p1=&ob1;
p2=&ob2;
//الوصوول الى داله في الكلاس المشتق من خلال الموشر 
cout<<p1->set(10,20)<<endl;//10*20=200
cout<<p2->set(4,5)/2;//4*5/2=20/2=10	
	
	
return 0;	
}