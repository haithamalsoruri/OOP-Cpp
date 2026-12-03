#include<iostream>
using namespace std;
class firest
{
private:
string name;	
//int name;
int age;
int number;
public:
void input(string n ,int a , int num)
{
		cout<<"enter name"<<endl;
		cin>>n;
		cout<<"enter age "<<endl;
		cin>>a;
		cout<<"enter number"<<endl;
		cin>>num;
		name=n;
		age=a;
		number=num;
//		return 0;
		cout<<"name is : "<< name<< "and age is :" << age <<"and number is "<<number<<endl;
		}
};
int main()
{
firest object1;
firest object2;
string name;
int age;
int number;
//object.input(name;age ;number);
object1.input(name,age,number);	
	object2.input(name,age,number);
	
return 0;	
}