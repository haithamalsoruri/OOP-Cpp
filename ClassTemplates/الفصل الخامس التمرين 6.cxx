#include <iostream>
using namespace std;
// Class template definition with a single parameter T
template <typename T>
class MyClass {
private:
T value; // A data member of type T
public:
// Constructor to initialize the value
MyClass(T val) {
value = val;
}
// Function to display the value
void displayValue() {
cout << "Value: " << value << endl;
}
};
int main() {
// Creating an object of MyClass with int type
MyClass<int> obj1(5);
obj1.displayValue(); // Output: Value: 5
return 0;
}
