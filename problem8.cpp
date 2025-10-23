#include <iostream>
using namespace std;

int sum(int n) {
    int result = 0;
    if (n==0) return 0;
    else return result += (n%10+sum(n/10));
}

int main() {
    cout << sum(961541) << endl;
}