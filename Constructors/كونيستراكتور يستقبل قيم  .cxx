#include<iostream>
using namespace std;
class object
{
private:
    int a,b;	
public:
 object()
 {
 cout<<"I'm dufealt conestractor"<<endl;
 }	
 object(int x,int y)
 {
 	a=x;
 	b=y;
 }	
 void print()
 {
 	cout<<"varible a is :" <<a<<endl;
 	cout<<"varible b is :" <<b<<endl;
 	}
	
};
int main()
{
	
	object op1;
	op1;
	op1.print();
	object op2(20,30);
	op2.print();
	
	
	
}