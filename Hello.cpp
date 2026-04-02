#include <iostream>


void  fib(int n)
{
	if (n == 1)
		std::cout << 0;
	else if (n == 2)
		std::cout << 0 << '\n' << 1;
	else
	{
		int n1 = 0, n2 = 1, n_temp = 0;
		std::cout << n1 << '\n' << n2 << '\n';
		for (int i = 3; i <= n; i++)
		{
			std::cout << n1 + n2 << '\n';
			n_temp = n1 + n2;
			n1 = n2;
			n2 = n_temp;
		}
	}
}


int main()
{
	std::cout << "Hello, World!" << std::endl;
	int n = 0;
	std::cin >> n;
	fib(n);
}
