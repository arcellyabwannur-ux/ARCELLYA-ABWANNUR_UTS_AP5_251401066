#include <iostream>
#include <cstdlib>
using namespace std;
int main ()
{
    system ("cls");
    int n;
    int p = 0;
    int r;

    cout << "Input : ";
    cin >> n;
    
    int t = n;

    while (n > 0) 
    {
        int r = n % 10;
        p = (p) + (r * r * r);
        n = n / 10;
    }

    if (t == p) 
    {
        cout << "Output : Yes, " << p << " is an ARMSTRONG number" << endl;
    } 
    else 
    {
        cout << "Output : No, " << t << " is not an ARMSTRONG number" << endl;
    }

    cout << "          ";
    n = t;
    while (n > 0) 
    {
        int r = n % 10;
        cout << r << "x" << r << "x" << r;
        if (n > 10) cout << " + ";
        n = n / 10;
    }
    cout << " = " << p << endl;
}