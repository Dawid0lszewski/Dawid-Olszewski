#include <iostream>

long long int fib(int n){
	if(n<0) return -1;
	else if(n==0) return 0;
	else if(n==1) return 1;

	long long int fib1 = 0;
	long long int fib2 = 1;

	long long int fibCur = 0;

	for(int i = 2; i <= n; i++ ){
		fibCur = fib1 + fib2;
		fib1 = fib2;
		fib2 = fibCur;
	}
	return fibCur;
}

int main(){

	int n;
	std::cin >> n;
	if(n < 0){
		std::cout << "Liczba ma byc nieujemna!\n";
		return 0;
	}
	std::cout << "Liczba " << n << "\n";
	std::cout << "Fibonacci(" << n << ") = " << fib(n) << "\n";

	return 0;
}
