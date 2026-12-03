#include<iostream>
using namespace std;
class method_opretion
{
private:
static int opretion_count;
	
	
public:	
static int add (int a, int b)
{
	opretion_count++;
	return a+b;
	}
	
static int suptructer(int a ,int b)
{
	opretion_count++;
return a-b;	
	
	}
};

int main ()
{
	
	
	
return 0;	
}