#include<iostream>
using namespace std;
class clas
{
private:
string name;
int age;	
	
public:
clas()
{
	cout<<"hello im  conestructor: "<<endl;
	name="hythm";
	age=21;
		}
void print();
//انشاء ديستركتور 
~clas()
{
cout<<"hello im destructor : "<<endl;	
}			
};
void clas:: print()
{
	
cout<<"hello im print function : "<<endl;
cout<<"the name is :"<<name<<"\t"<< "the age is : "<<age<<endl;
	
	
	}

int main ()
{
clas ob1 ,ob2;
//ob1("hythm",5);
ob1.print();
//ob2.print();	
ob1.~clas();	
	
return 0;	
}