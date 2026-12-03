#include<iostream>
using namespace std;
class firest
{
private:
string name;
int user;
int pass;	
	
public:
void input(string n, int u,int p)
{
		cout<<"enter name"<<endl;
	cin>>n;
	cout<<"enter user name"<<endl;
	cin>>u;
	cout<<"enter password "<<endl;
	cin>>p;
	name =n;
	user=u;
	pass=p;
		
			
				}
				
void print()
{
						
cout<<"name is : " << name<<endl;
cout<<"user name is "<< user<<endl;
cout <<"password is :"<<pass<<endl;											
															}					
						
};
int main ()
{
firest user;
string name;
double user;
double pass;
user.input(name,user,pass);	
	
	
return 0;	
}