
#include <iostream>
#include <string>

int main() {
	for (int i = 1; i <= 10; ++i) {
		std::string output = "hello world {" + std::to_string(i) + "}";
		std::cout << output << std::endl;
	}
	return 0;
}
