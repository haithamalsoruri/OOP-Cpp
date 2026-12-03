#include<iostream>
using namespace std;
class firest
{
private:
string  name;
int age;	
	
public://تعريف داله لادخال قيم الى خصائص الكلاس 
void add(string n, int a)
{
name =n;
age=a;	
	}
void print() //داله تطبع خصائص الكلاس 
{
	cout<<"name is :"<<name<<"and the ig is :"<<age<<endl;
		}	
};


int main ()
{
//اخذ كانان من الكلاس 
firest ob1,ob2;
//استدعاد دالة add من الكائن الاول 
ob1.add("hythm",21);
//استدعاد دالة الطباعه من الكائن الاول 
ob1.print();
ob2.add("ali",52);
ob2.print();	
	
	
return 0;	
}