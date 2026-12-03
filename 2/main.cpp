#include <iostream>
#include <fstream>
#include <string>

int main (){
	std::ifstream inputFile;
	inputFile.open ("input");

	if (!inputFile.is_open ()) return 1;

	// THE FIRST PART
	/*char colors [6] = {'r', 'o', 'y', 'g', 'b', 'v'};

	std::string inputStr = "";
	
	std::getline (inputFile, inputStr);

	int inputStrLength = inputStr.size ();

	int stepsCount = 0;
	int current = 0;
	
	for (int i = 0; i < inputStrLength; i++){
		int end;

		switch (inputStr [i]){
			case 'r':
				end = 0;
				break;
			case 'o':
				end = 1;
				break;
			case 'y':
				end = 2;
				break;
			case 'g':
				end = 3;
				break;
			case 'b':
				end = 4;
				break;
			case 'v':
				end = 5;
				break;
		}

		do {
			current++;
			stepsCount++;
		}
		while (colors [(current) % 6] != colors [end]);
	}*/

	// THE SECOND PART
	char colors [6] = {'r', 'o', 'y', 'g', 'b', 'v'};
	int colorsCount [6] = {0, 0, 0, 0, 0, 0};
	
	std::string inputStr = "";
	std::string newStr = "";
	
	std::getline (inputFile, inputStr);

	int inputStrLength = inputStr.size ();

	for (int i = 0; i < inputStrLength; i++){
		switch (inputStr [i]){
			case 'r':
				colorsCount [0]++;
				break;
			case 'o':
				colorsCount [1]++;
				break;
			case 'y':
				colorsCount [2]++;
				break;
			case 'g':
				colorsCount [3]++;
				break;
			case 'b':
				colorsCount [4]++;
				break;
			case 'v':
				colorsCount [5]++;
				break;
		}
	}

	for (int i = 6; i > 0; i--){
		for (int j = 0; j < colorsCount [i % 6]; j++){
			newStr += colors [i % 6];
		}
	}

	int stepsCount = 0;
	int current = 0;
	
	for (int i = 0; i < inputStrLength; i++){
		int end;

		switch (newStr [i]){
			case 'r':
				end = 0;
				break;
			case 'o':
				end = 1;
				break;
			case 'y':
				end = 2;
				break;
			case 'g':
				end = 3;
				break;
			case 'b':
				end = 4;
				break;
			case 'v':
				end = 5;
				break;
		}

		do {
			current++;
			stepsCount++;
		}
		while (colors [(current) % 6] != colors [end]);
	}

	// BASH
	std::cout << stepsCount << std::endl;
	
	return 0;
}
