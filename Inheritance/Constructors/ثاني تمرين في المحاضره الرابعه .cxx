#include<iostream>
using namespace std;
class firest
{
private:
 int a;	
	
public:
firest (int g)
//كونستركتور لا سناد قيمه الى خصائص الكائن الاول 
{
a=g;
	
		
}	
};
//انشاء كلاس يرث خصائصالكلاس الاول 
class second:public firest
{
private:
  int y;
  //انشاء كوستركتور يستقبل متغيرات حيث ان القيمه التي سوف تخزن في المتغير الاول يتم تمريرها الى  
 second(int f, int z):firest(f)
 {
 y=f;	
 	
 }
		
public:	
};
int main ()
{
second ob1(10,30);	
	
	
return 0;	
}