#include <iostream>
#include <cmath>
using namespace std;

void basicCalculator() {
    int choice;
    double a, b;

    cout << "\n--- Basic Calculator ---\n";
    cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    switch(choice) {
        case 1: cout << "Result = " << a + b << endl; break;
        case 2: cout << "Result = " << a - b << endl; break;
        case 3: cout << "Result = " << a * b << endl; break;
        case 4:
            if(b != 0)
                cout << "Result = " << a / b << endl;
            else
                cout << "Error: Division by zero!\n";
            break;
        default: cout << "Invalid choice\n";
    }
}

void scientificCalculator() {
    int choice;
    double x, y,dr,r;

    cout << "\n--- Scientific Calculator ---\n";
    cout << "1. sin(x)\n2. cos(x)\n3. tan(x)\n4. log(x)\n5. sqrt(x)\n6. power(x^y)\n7. Factorail\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch(choice) {
        case 1:
            cout << "Press : \n 1 For Input Degree.\n 2 For Input Radian.\n";
            cout<<"Enter Choice : ";
            cin>>dr;
            if(dr==1)
            {   cout<<"Enter the Value : ";
                cin >> x;
                 r = x * M_PI / 180.0;
                cout << "Result = " << sin(r) << endl;
            }
            else if(dr==2){
            cout<<"Enter the Value : ";
            cin >> x;
            cout << "Result = " << sin(x) << endl;}
            else cout<<"Invalid!! Input.";
            break;
        case 2:
            cout << "Press : \n 1 For Input Degree.\n 2 For Input Radian.\n";
            cout<<"Enter Choice : ";
            cin>>dr;
            if(dr==1)
            {   cout<<"Enter the Value : ";
                cin >> x;
                 r = x * M_PI / 180.0;
                cout << "Result = " << cos(r) << endl;
            }
            else if(dr==2){
            cin >> x;
            cout << "Result = " << cos(x) << endl;}
            else cout<<"Invalid!! Input.";
            break;
        case 3:
            cout << "Press : \n 1 For Input Degree.\n 2 For Input Radian.\n";
            cout<<"Enter Choice : ";
            cin>>dr;
            if(dr==1)
            {   cout<<"Enter the Value : ";
                cin >> x;
                 r = x * M_PI / 180.0;
                cout << "Result = " << tan(r) << endl;
            }
            else if(dr==2){
            cin >> x;
            cout << "Result = " << tan(x) << endl;}
            else cout<<"Invalid!! Input.";
            break;
        case 4:
            cout << "Enter number: ";
            cin >> x;
            cout << "Result = " << log(x) << endl;
            break;
        case 5:
            cout << "Enter number: ";
            cin >> x;
            cout << "Result = " << sqrt(x) << endl;
            break;
        case 6:
            cout << "Enter base and exponent: ";
            cin >> x >> y;
            cout << "Result = " << pow(x, y) << endl;
            break;
        case 7 :
            {int n;
            cout<<"Enter Number : ";
            cin >> n;
    if(n < 0)
        {cout<<"Invalid Input ";
        break;}
    long long fact = 1;
    for(int i = 1; i <= n; i++)
        fact *= i;
   cout << "Result = "<< fact;
   break;}
        default:
            cout << "Invalid choice\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n==== Hybrid Calculator ====\n";
        cout << "1. Basic Calculator\n";
        cout << "2. Scientific Calculator\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: basicCalculator(); break;
            case 2: scientificCalculator(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice\n";
        }

    } while(choice != 3);

    return 0;
}
