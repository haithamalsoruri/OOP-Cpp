#include<iostream>
using namespace std;
class example
{
private:
   int x;
   int y;
   
public:
//اعلان عن وجود كونيستركتور 
example();
//اعلان عن وجود داله 
int sum();	
	
};
//انشاء جسم الكونيستركتور خارج الكلاس 
example::example()
{
	cout<<"i' m in conestraxtor "<<endl;
x=10;
y=2;
}
//انشاء جسم الداله خارج الكلاس 
int example::sum()
{
cout<<"i'm in function sum"<<endl;
return x+y;	
	
	}
	
int main ()
{
// انشاء كائن من الكلاس 
example ob1;
//بما انه تم اخذ كائن من الكلاس سيتم تتفيذ الكونيساراكتور تلقائيا
//استدعاء الداله التي تم الاعلان عنها في الكلاس وتعريفها خارج الكلاس 
cout<<ob1.sum();	
	
	
	}