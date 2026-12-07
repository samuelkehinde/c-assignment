#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "ENTER A NUMBER: ";
    cin >> n;

    bool prime = true;

    if (n < 2) {
        prime = false;
    } 
    
    else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                prime = false;
                break;
            }
        }
    }

    if (prime)
       cout << n << " is a prime number\n";
    else
       cout << n << " is not a prime number\n";
    
    return 0;


}