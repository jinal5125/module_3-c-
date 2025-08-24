#include <iostream>
using namespace std;
class sum
{
	public:
		int num1, num2, sum;
		void print()
		{
		    cout << "Enter first number: ";
		    cin >> num1;
		    cout << "Enter second number: ";
		    cin >> num2;
		    sum = num1 + num2;
		    cout << "Sum = " << sum << endl;
		}
};
int main() 
{
   sum s1;
   s1.print();
    return 0;
}

