#include "scanner.hpp"
#include <fstream>
#include <iostream>
int main() {
	std::ifstream input("main.txt");
	if (!input) {
		std::cerr << "ERROR: cannot open main.txt\n";
		return 1;
	}
	Scanner scanner(input);
	MINIC2026::Parser parser(scanner);
	return parser.parse();
}