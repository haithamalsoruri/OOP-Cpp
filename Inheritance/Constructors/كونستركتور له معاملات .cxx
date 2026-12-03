#include<iostream>
using namespace std;
class x
{
private:
string name;
int age;
	
	
public:
x()
{
name="notfound";
age=0;	
	
	}
// كونستركتور يستقبل معاملات لتهيئة خصائص الكلاس الاساسي 
x(string n, int ag)
{
name=n;
age =ag;	
		
			}	
			
			
	//داله للطباعه 
	void print()
	{
				cout<<"name is :" <<name  <<   "  and age is :"<<age<<endl;
	
				
				}
};

class a:public x
{
private:
int  markes;
int level;
		
public:
//كونستركتور يستقبل معاملات 
a( string n,int ag,int m,int l):x(n,ag)
{
	markes=m;
		level=l;
		
			}	
};
int main ()
{
//اخذ كائمن من الكلاس الاساسي 
//a ob1("hythn",21,90,1);
x ob1();
a ob2("all",21,69,1);
ob2.print();

 
//استدعاء دالة الطباعه التي في الكلاس الاساسي من خلال الكائن الماخوذ من الكلاس الاساسي
//ob1.print();	
	
	
return 0;	
}