#include<iostream>
using namespace std;
class school
{
private: 
    int mark;
public:
// انشاء كونيستروكتور لتهيئة الصفات بقيم 
school(int m)
{
	mark=m;
	}
	//اعلان الداله  print 
	
	void print();
	//اعلانالداله الصديقهshow
friend void show(school mm);
};
//تعريف الدالهprint خارج الكلاس 
void school :: print ()
{
cout<<"mark is :"<<mark<<endl;	
	
	}
	//تعربف الداله الصديقه  show خارج الكلاس وتمرير كائن للداله 
void show (school mm)
{
	 //طباعة درجات الكائن الذي سيتم تمريره للداله  show
	cout<<mm.mark<<endl;
	
	}
int main ()
{
	//انشاء كائن
school student (10);
//استدعاء الداله  print من خلال الكائن 
student.print();	
//استدعاء الداله  show بشكلعادي كأي داله اخرى 
show(student);
	}