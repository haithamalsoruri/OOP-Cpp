#include<iostream>
using namespace std;
template <typename x>
class firest
{
private:
x num;
	
	
public:
firest(x a)
{
num=a;	
		}
x print()
{
	
	cout<<"value " <<num<<endl;	
			}	
};
/*
class second:public firest
{
private:

		
public:	
};
*/
int main ()
{
firest <int> ob1(10);	
ob1.print();	
	
return 0;	
}