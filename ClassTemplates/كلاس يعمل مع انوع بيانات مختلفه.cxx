#include<iostream>
using namespace std;
template <typename t1,typename t2>

class firest
{
private:
t1 name;
t2 age;	
	
public:
firest (t1 n, t2 a ) : name(n), age (a){}

void print()
{
	
cout<<"name is : "  <<name << " and age is : " << age <<endl;	
	
	}
	
};
/*
class second:public firest
{
private:

		
public:	
};*/
int main ()
{
firest <string,int> ob1("hythm",21);	
ob1.print();	
	
return 0;	
}