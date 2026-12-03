#include<iostream>
using namespace std;
class x
{
private:
string  name;
int age;
	
public:
//داله لتيئة خصاص الكلاس ببيانات 
void func(string n,int  a)
{
//اسناد متغيرات الداله الى خصائص الكلاس 	
	name=n;
	age=a;	
			
				}
//داله لطباعة محتويات الكلاس 
void print()
{
	cout<<"name is: " <<name<<" and age is    "<<age <<endl;
		
			}	
};
//نهاية الكلاس الاساسي 
//انشاء كلاس جديد يرث خصائص الكلاس x

class a:public x
{
private:

		
public:	
};
int main ()
{
	//اخذ كائن من الكلاسa الذي يرث خصائص الكلاس x
	
a ob;	
// استدعاء الداله func وتمرير قيم لها من خلال الكائن ob الذي يرث خصائص الكلاس الاساسي 
ob.func("hythm",21);

//استدعاؤ دالة الطباعه print المعرفه في الكلاس الاساسي 
ob.print();	
	
return 0;	
}