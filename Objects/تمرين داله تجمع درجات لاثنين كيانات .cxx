#include<iostream>
using namespace std;
class school
{
private:
// صفات لكائن اسم ودرجه 
string name;
int mark;
public:
//كونيستراكتور لتخزين قيم في الصفات 
school (string n, int m)
{
	name =n;
	mark=m;	
		
	}
// داله تجمع درجات كيانين 
int marks()
{
	return mark;				
							
}		
					
	
};	
	
int main ()
{
	
	//انشاء كيانين 
	school ob1("hythm",85);
	school ob2("ali ", 80);
	//استدعاء الداله mark لجمع الدرجات لكلاالكيانين 
cout<<ob1.marks()+ob2.marks();
	
			}
	