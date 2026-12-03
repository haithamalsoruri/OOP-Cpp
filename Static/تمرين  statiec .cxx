#include<iostream>
using namespace std;
class x 
{
private:
static int counter;	
	
public:
x()
{
counter++;	
		
		}
	static int getcounter()
	{
				
					
		return counter;				}	
				
};


int x::counter =0;
int main ()
{
	
x ob1,ob2,ob3;
cout<<x::getcounter()<<endl;	
	
return 0;	
}