#include<iostream>
using namespace std;
class a
{
private:
int x=100;	
	
public:
void func()
{
	cout<<x<<endl;
	
		}	
};
class b :private a
{
private:

		
public:	
};
int main ()
{
b ob1;
ob1.func();	//خطا المتغير x خاص 
	
	
return 0;	
}