#include "Searching.h"
#include <iostream>

int main() {
	std::vector<int> a ({ 2,4,7,9,12,15,15,15,15,15,29,70,80,80});
	int result;
	
	result = binarySearch(a, 15);
	std::cout << "Binary search for 15: " << result << std::endl;
	
	result = binarySearchFirst(a, 15);
	std::cout << "Binary search first occurrence of 15: " << result << std::endl;
	
	result = binarySearchFirst(a, 80);
	std::cout << "Binary search first occurrence of 80: " << result << std::endl;
	
	result = binarySearchFirst(a, 100);
	std::cout << "Binary search first occurrence of 100: " << result << std::endl;
	
	std::array<int, 14> b = {2,4,7,9,12,15,15,15,15,15,29,70,80,80};
	
	result = binarySearchFirst(b, 15);
	std::cout << "Binary search first occurrence of 15 in array: " << result << std::endl;
	
	return 0;
}
