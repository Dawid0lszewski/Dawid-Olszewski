#include <iostream>

int main(){

	int n;
	std::cin >> n;
	if(n < 0){
		std::cout << "Liczba ma byc nieujemna!\n";
		return 0;
	}
	std::cout << n << "\n";

	return 0;
}
