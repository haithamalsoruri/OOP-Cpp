#include<iostream>
using namespace std;
class firest
{
private:
string  name;	
	
public:
void input(string n)
{

	cout<<"enter name"<<endl;
	cin>>n;
	name =n;	
	}
};
class second:public firest
{
private:
int age;
		
public:
void input(string a)
{
//	cout<<"enter age"<<endl;
//	cin>>age;
	firest ::input(a);
		cout<<"enter age"<<endl;
	cin>>age;
	}	
};
class theerd: public firest,second
{
private :
string id;
public:
void input(string i)
{second::input(i);
	cout<<"enter id"<<endl;
	cin>>i;
	id=i;
	
		
			}	
	
	};
int main ()
{
theerd ob1;
ob1.input("");
	
return 0;	
}