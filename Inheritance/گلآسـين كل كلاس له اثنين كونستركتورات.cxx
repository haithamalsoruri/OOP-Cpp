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
cout<<"كونستركتور افتراضي في الكلاس الاساسي "<<endl;	
		}
		
		
};
class second:public firest
{
private:
int i;
		
public:

	//كونستركتور افتراضي 
second()
{
i=0;
cout<<"كونستركتور افتراضي في الكلاس المشتق "<<endl;
	
		}
		
//كونستركتور يستقبل معاملات 
second(int a )
{
i =a;
cout<<"كونستركتور يستقبل معاملات في الكلاس المشتق "<<endl;
			cout<<"i is : "  <<i <<endl;
				}	
};
int main ()
{
// اخذ كائن من الكلاس الاساسي 
firest ob1;
//استدعاء الكونستركتور الافتراضي في الكلاس المشتق من خلال اخذ كائن 
second ob2;
//استدعاء الكلاس الذي يستقبل معاملات الذي معرف في الكلاس المشتق من خلال اخذ كائن 
second ob3(20);	
	
	
return 0;	
}