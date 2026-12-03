#include<iostream>
using namespace std;
class a 
{
private:
string name;
int age;
	
	
public:
a ()
{
	name ="hythm";
	age =21;
		
			}
	
void print()
{
	cout<<"hello I'm object one"<<endl;
cout<<" name is : "  <<  name<<  " and age is :  "  << age << endl;
}	
};
class b
{
private:
int number_student;
string level;

		
public:
b ()
{
number_student =770786862;
level="second";	
		
			}
			
				
void print_2()
{
	cout<<"hello I'm object tow"<<endl;
	cout<<" number_student is "   <<  number_student << endl;
	cout<<" and level is  : " <<level<<endl;
		
			}	
};

class c: public a , public b
{
private:
int x;
public:
c()
{
	
	cout<<"helllo I'm object three"<<endl;
}
	};
int main ()
{
c ob1;
ob1.print();
ob1.print_2();	
	
	
return 0;	
}