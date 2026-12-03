#include<iostream>
using namespace std;
class a
{
private:
int num;	
	
public:
a()
{
num=0;
cout<<"firest conustructor "<<endl;	
		
			}	
};
class x:public a
{
private:
int f;

		
public:
x()
{
cout<<"defult conestructor in divider class"<<endl;
	
		
			}
			
x(int c)
{
	c=0;
	cout<<"prameters conestructor in divider class"<<endl;
	
		
			}	
};
int main ()
{
//اخذ كائن من الكلاس الاساسي 
a ob1;
//سيتم استدعاء الكونستركتور الذي في الكلاس الاساسي 
//اخذ كائن من الكلاس الثاني 

x ob2;
//سيتم استدعاء الكونستركتور الذي في الكلاس الاساسي اولا ثم سوف ينفذ defult conestructor 
	
		// اخذ كائن من الكلاس الثاني 
			
	x ob3(10);
	//سوف يتم استداعاء الكونستركتور الذي في الكلاس الاول ثم سيتم تنفيذ الparameter conustructor 
	
	
return 0;	
}