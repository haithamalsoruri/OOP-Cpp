#include<iostream>
using namespace std;
class suum
{
private:
   int x;
   int y;
public:
suum()
{
cout<<"i'm conestractor"<<endl;
x=10;
y=20;	
}
int sum();	
	
};
int suum ::sum()
{
	return x+y;
	
	}
int main()
{

	suum ob1;
cout<<ob1.sum();	
	
	}