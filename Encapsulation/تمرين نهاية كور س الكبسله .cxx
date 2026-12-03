#include<iostream>
using namespace std;
class student
{
private:
    string name;
    int mark;
public:
   //   ادخال قيم من المستخدم لخصائص الكلاس 
   student()
   {
   	cout<<"Enter name the object"<<endl;
   	cin>>name;
   	cout<<"Enter marke for object"<<endl;
   	cin>>mark;
   		
   }
   //اعلان عن الداله sum  حيث تقوم بجمع درجات ثلاثة كائنات 
  friend int  sum(student ob1,student ob2, student ob3);	
	
	//دالة للتحقق من اكبر درجه وطباعة اسم الكائن 
void checkmark(student ob1,student ob2, student ob3)
{
	if (ob1.mark>ob2.mark && ob1.mark>ob3.mark)
	{
		cout<<"greater degree with :"<<ob1.name<<endl;
		
		}
	else if (ob2.mark>ob1.mark && ob2.mark>ob3.mark)
	{
		cout<<"greater degree with :"<<ob2.name<<endl;
		
		}
	else 
	{
		cout<<"greater degree with :"<<ob3.name<<endl;
		
		}
	}
	
};
//تعريف الداله sum 
int  sum(student ob1,student ob2, student ob3)
{
	
return ob1.mark+ob2.mark+ob3.mark;	
	
}
int main ()
{
	student firest;
	student second;
	student three;
	cout<<sum(firest,second,three)<<endl;
	firest.checkmark(firest,second,three);
	
	}