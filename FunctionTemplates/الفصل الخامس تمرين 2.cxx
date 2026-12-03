#include <iostream>
using namespace std;
template <typename T>// single templete
T add(T x, T y) {
return x + y;
}
int main() {
double x = 0, y = 0;
cin >> x >> y; // TYPE OF FUNCTION IS DOUBLE
cout << add(x, y) << endl;
return 0;
}
