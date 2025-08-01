#include <iostream>
#include <cmath> // for math library functions

using namespace std;

int main() {
    int choice, num1, num2;
    double result;
    
    while (true) {
        cout << "\nSelect an option:\n";
        cout << "1. Arithmatic operations\n";
        cout << "2. Trigonometric operations\n";
        cout << "3. Logarithmic operations\n";
        cout << "4. Power functions\n";
        cout << "5. Exit\n";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "\nSelect an arithmatic operation:\n";
                cout << "1. Addition\n";
                cout << "2. Subtraction\n";
                cout << "3. Multiplication\n";
                cout << "4. Division\n";
                cin >> choice;
                
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                
                switch (choice) {
                    case 1:
                        result = num1 + num2;
                        cout << "Result: " << result << endl;
                        break;
                    case 2:
                        result = num1 - num2;
                        cout << "Result: " << result << endl;
                        break;
                    case 3:
                        result = num1 * num2;
                        cout << "Result: " << result << endl;
                        break;
                    case 4:
                        result = num1 / num2;
                        cout << "Result: " << result << endl;
                        break;
                    default:
                        cout << "Invalid choice\n";
                        break;
                }
                break;
                
            case 2:
                cout << "\nSelect a trigonometric operation:\n";
                cout << "1. Sine\n";
                cout << "2. Cosine\n";
                cout << "3. Tangent\n";
                cin >> choice;
                
                cout << "Enter an angle in degrees: ";
                cin >> num1;
                
                switch (choice) {
                    case 1:
                        result = sin(num1 * M_PI / 180.0);
                        cout << "Result: " << result << endl;
                        break;
                    case 2:
                        result = cos(num1 * M_PI / 180.0);
                        cout << "Result: " << result << endl;
                        break;
                    case 3:
                        result = tan(num1 * M_PI / 180.0);
                        cout << "Result: " << result << endl;
                        break;
                    default:
                        cout << "Invalid choice\n";
                        break;
                }
                break;
                
            case 3:
                cout << "\nSelect a logarithmic operation:\n";
                cout << "1. Log base 10\n";
                cout << "2. Natural log (base e)\n";
                cin >> choice;
                
                cout << "Enter a number: ";
                cin >> num1;
                
                switch (choice) {
                    case 1:
                        result = log10(num1);
                        cout << "Result: " << result << endl;
                        break;
                    case 2:
                        result = log(num1);
                        cout << "Result: " << result << endl;
                        break;
                    default:
                        cout << "Invalid choice\n";
                        break;
                }
                break;
                
            case 4:
                cout << "\nSelect a power function:\n";
                cout << "1. Square\n";
                cout << "2. Cube\n";
                cout << "3. Raise to a power\n";
                cin >> choice;
                
                cout <<"Enter a number \n";
                cin>>num1;
                switch(choice){
                	case 1:
                		result= pow(num1,2);
                		cout<<"Result: "<<result;
                		break;
                	case 2:
                		result= pow(num1,3);
                		cout<<"Result: "<<result<<endl;
                		break;
                	case 3:
                		cout<<"Enter the base\n";
                		cin>>num1;
                		cout<<"Enter the power\n";
                		cin>>num2;
                		result= pow(num1,num2);
                		cout<<"Result: "<<result<<endl;
                		break;
                	default:
                		cout<<"Invalid input";
                		break;
				}
			case 5:
				exit(0);
		}
}
}
