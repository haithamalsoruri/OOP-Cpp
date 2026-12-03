#include<iostream>
using namespace std;
class x
{
private:
string name;
int age;	
	
public:
// داله لتهئىة خصائص الكلاس الاساسي 

void setvalue(string n,int a)
{
//ادخال قيم من قبل المستخدم لتهيئة الخصائص
//		cin>>n>>a;
name=n;
age=a;	
		
			}
			
				
void print()
{
	//دالة طباعة خائص الكلاس الاساسي 	
	cout<<"name is: " <<name<<" and age is    "<<age <<endl;
		
			}	
};
class a:public x
//الكلاس a يرث الكلتس  x
{
private:
//string naem;
//int age;
		
public:
//عمل كونستركتور يستقبل معلمات لتهيئة خصائص الكلاس x 
a(string h,int b)
{
//naea;
//age=b;	
//name=h;
//age=b;
	
}
void prii()
{
	
//	cout<<"name "<<h<<endl;
//	cout<<b<<endl;
	}
	
};
int main ()
{
	// اخذ كائن من الكلتس المشتق  وتمرير  قيم للكونستركتور الخاص بالكلاس المشتق 
	
a ob("ali",15);
//استدعاء الدالهsetvalue من قبل كائن مأخوذ من الكلاس المشتق 
ob.setvalue("ali",15);
//استدعاء دالة priiمن كائن اخذ من كلتس مشتف 
ob.print();
	//اخذ كائن من الكلاس الاساسي
	x obb;
	obb.setvalue("hythm",52);
	obb.print();
	
	
return 0;	
}