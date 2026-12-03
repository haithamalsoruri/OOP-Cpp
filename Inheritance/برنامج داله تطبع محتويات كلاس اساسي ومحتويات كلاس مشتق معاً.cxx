#include<iostream>
using namespace std;
class firest
{
private:
string name;
int age;
int marke;	
	
public:
firest(string n,int a,int m)
{
name=n;
age=a;
marke=m;	
		
				}
				
					
void print()
{
	
	cout<<name<<"\t"<<age<<"\t"<<marke<<endl;	
			
				}	
};
class second:public firest
{
private:
string section ;
int number;

		
public:
second(string s ,int num,string n,int a,int m):firest(n,a,m)
{
	section=s;
	number=num;
		
}
void print()
{
firest::print();
cout<<section<<"\t" <<number<<endl;	
		
			}	
};
int main ()
{
firest ob1("hythm",21,96);	
ob1.print();
second ob2("IT",770786862,"hythm",21,96);
ob2.print();	
	
return 0;	
}