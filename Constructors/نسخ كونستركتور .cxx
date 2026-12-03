#include<iostream>
using namespace std;
class clas
{
private:
int num;
	
	
public:
clas()
{num=10;
	}
clas(int x)
{
	num=x;		
}
void print()
{
cout<<"hello the number is :"<<num<<endl;	
		
			
			}	
};

int main ()
{
clas ob1;	
clas ob2;
clas ob3;
ob1.print();
ob2.print();
ob3.print();	
	
return 0;	
}