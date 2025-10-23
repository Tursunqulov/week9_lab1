#include <iostream>
using namespace std;

int multiply(int a, int b) {
    if (a==0 || b==0) return 0;
    if (a>0) return a+multiply(a,b-1);
    else return -a+multiply(a,b+1);
}

int main() {
    int a, b;
    cin>>a>>b;
    cout << a*b;
}