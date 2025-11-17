#include <iostream>
using namespace std;

int sum(int a, int b) {
    int s = a + b;
    return s;
}

int main() {
    int x = 50;
    int y = 100;
    int result = sum(x, y);  // Function call

    cout<<"Sum is ; " << result;
    cout<<endl;
    
    return 0;
}
