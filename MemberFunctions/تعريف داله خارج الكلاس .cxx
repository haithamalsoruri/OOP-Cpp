#include<iostream>
using namespace std;
class firest
{
//private:
public:
int number;


//اعلان داله داخل الكلاس ليتم تعريفها او كتابة جسمها خارج الكلاس 	
void func(int x);		
};
 void firest:: func(int x)
{
	cout<<x+10<<endl;
	}
int main ()
{
firest ob1;
ob1.func(5);	
	
	
return 0;	
}