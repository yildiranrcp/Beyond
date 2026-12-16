#include <iostream>

using namespace std;

double& getValue(double& value)
{
    cin >> value;
    return value;
}

int main()
{
    double a, b;
    char c;
    
    getValue(a);
    cin >> c;
    getValue(b);
    
    switch (c){
        case '+':
            cout << a + b;
            break;
        case '-':
            cout << a - b;
            break;
        case '*':
            cout << a * b;
            break;
        case '/':
            cout << a / b;
            break;
        default:
            cout << "Error! ";
            break;
    }
    
    return 0;
}
