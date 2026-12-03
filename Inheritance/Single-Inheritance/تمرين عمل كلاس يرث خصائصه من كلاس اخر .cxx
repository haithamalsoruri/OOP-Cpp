#include<iostream>
using namespace std;
class school
{
private:
	string name;
	int age;
public:
void set_value(string n)
{
name=n;
}
void print ()
{
	
cout<<"name is "<<name<<endl;		
			
}	
	
};
//انشاء كلاس جديد يؤرث الكلاس السابق
class student :public school
{
	};

int main()
{
	// انشاء كائن من الكلاس الذي يرث خصائصه من الكلاس السابق من خلال استدعاء دالةset_value التي تدخل قيم او قيمه لصفه في الكلاس السابق
	student  ob1;
	string  name;
	cout<<"enter name student "<<endl;
	cin>>name;
	ob1.set_value(name);
	//طباعة اسم الطالب من خلال دالة الطباعه التي تم ورثها من الكلاس السابق 
	ob1.print();
	
}