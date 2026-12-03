#include<iostream>
using namespace std;
class example
{
private:
  int a;
  int b;
public:
example()
{
cout<<"I'm defualt conestarctor " <<endl;
	cout<<"Enter Value For Firest Varible" <<endl;
	cin>>a;
	cout<<"Enter Value For Second Varible" <<endl;
	cin>>b;
	}
example(int x,int y)
{
	a=x;
	b=y;
	}
	
int sum()
{
return a+b;	
	}
double divide()
{
	return (float) a/b;
	}
int mod()
{
return a%b;	
	}
int mult()
{
	return a*b;
	}
	
};
int main()
{
//example op1;	
example op2(10,20);
cout<<"Sum is :" <<	op2.sum()<<endl;
cout<<"Divide is :" <<op2.divide()<<endl;
cout<<"Mode is : " <<op2.mod()<<endl;
cout<<"Mult is : " <<op2.mult()<<endl;
	}