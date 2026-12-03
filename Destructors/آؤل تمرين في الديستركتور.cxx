#include<iostream>
using namespace std;
class des
{
private:
int number;
int age;
public:
des(int n, int a)
{
number=n;
age=a;	
		}	
void print()
{
	cout<< "number is :" <<number<<endl;
	cout<< "age is : " <<age<<endl;
	}
~des()

{
	
cout<<"The End "<<endl;		
		}	
};

int main()
{
	des obj1(10,20);
	
	obj1.print();
	
	}