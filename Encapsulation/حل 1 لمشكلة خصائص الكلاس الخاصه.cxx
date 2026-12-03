#include<iostream>
using namespace std;
class company
{
//خصائص هذا الكيان يتم تعينها خاصه 	
private:
    string name;
    int id;
    int salary;
    //داله تستقبل معاملات لكي يتم اسناد هذه المعاملات الى الخصائص الخاصه وبهذا تم الوصول للخصائص 
public:
    void add (string n, int i,int s)
    {
    	//اسناد المعاملات الى الخصائص 
    	name=n;
    	id =i;
    	salary=s;
    	
    	}
	
	//نستخدم داله لطباعة خصائص الكلاس 
	 void print()
	 {
	 	cout<<"name is : " <<name<<  "  and id is : "  <<id<<"   and salary is :"  <<salary<<"$"<<endl;
	 	}
	
};
int main()
{
	
// صناعة كائن من الكلاس 
company op1;
//  طلب من المستخدم ادخال قيم او معلومات 
string name;
int id ,salary;
cout<<"enter informatio the empoles :"<<endl;

cout<<"enter name :\t";
cin>>name;
//cout  <<name<<
cout<<"enter id  : ";
cin >>id;
cout<<" enter salary : "  ;
cin>>salary;
//<<endl;
// تمرير البيانات المدخله الى خصائص الكلاسمن خلال دالة add
op1.add(name,id,salary); 
	 // نستخدم دالةprint لطباعة معلومات الكائن 
	 
op1.print();
	
}