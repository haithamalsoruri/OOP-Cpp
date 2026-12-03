#include<iostream>
using namespace std;
template <typename tm>
class x 
{
public:
x (char z)
{
	cout<<"not caracter"<<endl;
	
	}
	};
	
template<>
class x<char>
{
public:
x(char a)
{
cout<<"is caracter" <<endl;
}
		
			
					
	};
	
	int main ()
	{
//	x<int>ob1(10);
	x<int >ob2('h');
	x <char>ob1('b');	
		
		}