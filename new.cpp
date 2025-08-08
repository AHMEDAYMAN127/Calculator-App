#include <iostream>
#include <stack>
using namespace std;
class Calculator{
    public:
    long double add(long double a,long double b){
        return a+b;
    }
    long double subtract(long double a,long double b){
        return a-b;
    }
    long double multiply(long double a,long double b){
        return a*b;
    }
    long double divide(long double a,long double b){
        if(b==0,0L){cout<<"Error: Division by zero!"<<endl;
            return 0,0L;}
        return a/b;
    }   
    long double power(long double a,int b){
         if(b==0){return 1.0L;}
         if(b<0){return 1.0l/power(a,-b);}
       
        return a*power(a,b-1);
    }
    long long modulo(long long a,long long b){
        if(b==0){cout<<"Error: modulo by zero!"<<endl;
        return 0;}
        return a % b;
    }
};
#include <iostream>
using namespace std;

class CalculatorApp {
private:
    Calculator calc;
    stack<long double> history;

public:
    void run() {
        int choice;
        do {
            showMenu();
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1: add(); break;
                case 2: subtract(); break;
                case 3: multiply(); break;
                case 4: divide(); break;
                case 5: power(); break;
                case 6: modulo(); break;
                case 7: showLastResult(); break;
                case 8: cout << "Exiting...\n"; break;
                default: cout << "Invalid choice.\n";
            }
            cout << "-----------------------------\n";
        } while (choice != 8);
    }

    void showMenu() {
        cout << "\n===== Calculator Menu =====\n";
        cout <<"1. Addition\n";
        cout <<"2. Subtraction\n";
        cout <<"3. Multiplication\n";
        cout <<"4. Division\n";
        cout <<"5. Power\n";
        cout <<"6. Modulo\n";
        cout <<"7. show last result\n";
        cout <<"8. Exit\n";
    }

    void add() {
        long double a, b;
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Result: " << calc.add(a, b) << endl;
        addtohistory(calc.add(a, b));
    }

    void subtract() {
        long double a, b;
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Result: " << calc.subtract(a, b) << endl;
        addtohistory(calc.subtract(a, b));
    }

    void multiply() {
        long double a, b;
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Result: " << calc.multiply(a, b) << endl;
        addtohistory(calc.multiply(a, b));
    }

    void divide() {
        long double a, b;
        cout << "Enter two numbers: ";
        cin >> a >> b;
        if (b == 0) {
            cout << "Error: Division by zero.\n";
        } else {
            cout << "Result: " << calc.divide(a, b) << endl;
            addtohistory(calc.divide(a, b));
        }
    }

    void power() {
        long long base, exp;
        cout << "Enter base and exponent: ";
        cin >> base >> exp;
        cout << "Result: " << calc.power(base, exp) << endl;
        addtohistory(calc.power(base, exp));
    }

    void modulo() {
        long long a, b;
        cout << "Enter two integers: ";
        cin >> a >> b;
        if (b == 0) {
            cout << "Error: Division by zero in modulo.\n";
        } else {
            cout << "Result: " << calc.modulo(a, b) << endl;
            addtohistory(calc.modulo(a,b));
        }
    }
    void showLastResult() {
    if (history.empty()) {
        cout << "No previous result.\n";
    } else {
        cout << "Last result: " << history.top() << endl;
    }
}
    void addtohistory(long double result){
        if(history.size()>=100){
            history.pop();
        }
        history.push(result);
    }
};

int main()
{
CalculatorApp app;
app.run();


    return 0;
}
