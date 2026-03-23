   
#include <iostream>
#include <iomanip> 
 
using namespace std;

void initialize(double list[], int size);
void print(double list[], int size);

int main()//This code has been provided for you.  Do not change it!
{
	int size;
	cout << "Enter the array size: ";
	cin >> size;
    double alpha[size];

    initialize(alpha, size);
    print(alpha, size);
    return 0;
}

void initialize(double list[], int size)
{
    //Add code here to complete this problem
}

void print(double list[], int size) //This method has been provided for you.  Do not change it.
{
	int count;

	for (count = 0; count < size; count++)
	{
		cout << setw(4) << list[count] << " ";
		if ((count + 1) % 10 == 0)
			cout << endl;
	}
	cout << endl;
}