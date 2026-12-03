#include<iostream>
using namespace std;
class school
{
private:
  string name;
   int marks;
public:
//انشاء كلاس يستقبل لسم ودرجه 
school(string n , int m)
{
	name =n;
	marks=m;
		
	}
	//انشاء داله تستقبل كائن وتطبع اسمه ودرجته 
void print(school o1)
{
	cout<<"name is "<<o1.name<<endl;
		cout<<"marks is "<<o1.marks<<endl;
	}
	
	};
	//انشاء داله تستقبل كائنين لكي تجمع درجات كلا الكائنين 
int print (school ob1, school ob2)
{
	cout<<"sum marks tow object"<<endl;
//	cout<<"marks firest is :" <<ob1.marks<<"marks object second is :" <<ob2.marks<<endl;
cout<<ob1.marks + ob2.marks ;
		
}
	
	
int main()
{
	school student_1("hythm",86);
	school sudent_2("ali " ,98);
	
	student_1.print(student_1);
	
	}