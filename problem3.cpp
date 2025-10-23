#include <iostream>
using namespace std;

int factorial(int n) {
    if (n < 0) return 0;
    else return n + factorial(n-1);

}

int main() {
    int n = 11;
    cout << factorial(n);
}
