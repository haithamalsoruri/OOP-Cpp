#include<iostream>
using namespace std;
class opject
{
private:
     string name;
    int id;
   int salary;
public:
void input()
{
	cout<<"Enter Yuor Name : " <<endl;
	cin>>name;
	cout<<"Enter Your Id :" <<endl;
	cin>>id;
	cout<<"Enter Yuor Salary : " <<endl;
	cin>>salary;
	}
void print()
{
	cout<<" Name Is :" << name<<endl;
	cout<< " Id Is : " <<id<<endl;
	cout<<"Salary Is : " <<salary<<"﷼"<<endl;
	}
	
	
	
};

int main()
{
 opject op;
 op.input();	
	op.print();
	
	}