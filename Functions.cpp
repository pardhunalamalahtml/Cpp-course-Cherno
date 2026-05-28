#include <iostream>

int Multiply(int a, int b);

//datatype function_name(parameters)
//{
	//function code
//}

void MultiplyandLog(int a, int b)//here void doesn't return anything
{
	int result = Multiply(a, b);
	std::cout << result << std::endl;
}

int Multiply(int a, int b)//a and b are called function parameters or formal parameters.
{
	return a * b;
}

int main()
{
	//Functions are basically block of code that we write are designed to perform
	//a specific task when we get to classes those blocks are called methods.it is
	//used to prevent code duplication we don't want to be writing the same code for multiple times.
	//int result = Multiply(68, 5);
	//std::cout << result << std::endl;
	//return 0;
	MultiplyandLog(56, 8);
	MultiplyandLog(90, 12);
	std::cin.get();

}