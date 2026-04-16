#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system ("cls");
    int n, a = 0, b = 1, C;
    cout << "INPUT :";
    cin >> n;

    if (n == 0) {
        cout << "OUTPUT : " << a << endl;
        return 0;
    } else if (n == 1) {
        cout << "OUTPUT : " << b << endl;
        return 0;
    }

    for (int i = 2; i <= n; i++) {  
        C = a + b;
        a = b;
        b = C;
    }

    cout << "OUTPUT : " << b << endl;
}