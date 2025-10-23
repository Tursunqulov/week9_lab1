#include <iostream>
using namespace std;

double sum(int n) {
    if (n <= 0) return 0;
    else return 1.0/(n*n) + sum(n-1);
}

int main() {
    cout << sum(2);
}