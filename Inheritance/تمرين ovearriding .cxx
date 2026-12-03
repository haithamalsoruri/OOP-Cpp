#include<iostream>
using namespace std;
class firest
{
private:
string name;
int level;
	
	
public:
void print(string n , int l)
{
	name=n;
	level=l;
	
	
	cout<<"name is : " <<name<<" "  <<level<<endl;
		
			}	
};
class second:public firest
{
private:
string section;
		
public:
void print(string sec)
{
	section=sec;
	cout<<"section is "  <<section <<endl;
		
			}	
};
int main ()
{
	
firest ob1;
	ob1.print("hythm",21);
second ob2;
ob2.print("IT");	
	
return 0;	
}