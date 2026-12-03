#include <iostream>
using namespace std;
template <typename T>
class MyClass {
public:
void display() {
cout << "General template" << endl;
}
};
template <>
class MyClass<int> {
public:
void display() {
cout << "Specialized template for int"<<endl;
}
};
int main() {
MyClass<char> charObj;  // Uses the general template
MyClass<int> intObj;    // Uses the specialized template for int
MyClass<double> doubleObj;  // Uses the specialized template for double
charObj.display();  // Output: General template
intObj.display();   // Output: Specialized template for int
doubleObj.display(); // Output: Specialized template for double
return 0;
}
