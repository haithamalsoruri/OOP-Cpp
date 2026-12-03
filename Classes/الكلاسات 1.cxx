#include<iostream>
using namespace std;
class compney
{
public:
   string name;
   int age;
   int slary;
void save(string n ,int a,int s)
{
	name=n;
	age=a;
	slary=s;
	
	}	
void print(string name,int age,int slary)
{
	cout<<"name is :"<<name<<endl;
	cout<<"age is :" <<age<<endl;
	cout<<"slary is :"<<slary<<"$"<<endl;
	
	}
};
int main()
{
 compney opject;
 string empoles;
 int age;
 int salr;
 cout<<"enter informetion for empoleas"<<endl;
 cin>>empoles>>age>>salr;
 opject.save(empoles,age,salr);	
	opject.print(empoles,age,salr);
	
	}