#include <iostream>
using namespace std;

int main()
{
    double a, b, c;
    int N;
    cout << "Enter a, b, c, N" << endl;
    cin >> a >> b >> c >> N;
    
    
    switch (N) {
    case 2: {
        double Y = b * c - a;
        cout << Y;
        break;
    }
        
    case 56: {
        double Y = b * c;
        cout << Y;
        break;
    }

    case 7: {
        double a2 = a * a;
        double Y = a2 * a2 * a2 * a + c;
        cout << Y;
        break;
    }

    case 3: {
        double Y = a - b * c;
        cout << Y;
        break;
    }
    default: {
        double sum = a + b;
        double Y = sum * sum * sum;
        cout << Y;
    }

    }
}