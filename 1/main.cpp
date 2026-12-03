#include <iostream>
#include <fstream>
#include <string>

int main (){
	std::ifstream inputFile;
	inputFile.open ("input");

	if (!inputFile.is_open ()) return 1;

	unsigned int numbers [999] = {0};

	std::string line = "";

	while (std::getline (inputFile, line)){
		unsigned int number = std::stoi (line);
	
		numbers [number]++;
	}

	inputFile.close ();

	// THE FIRST PART
	/*unsigned int first = 0, second = 0, third = 0;
	unsigned int firstid = 0, secondid = 0, thirdid = 0;

	for (int i = 0; i < 999; i++){
		if (numbers [i] > first){
			third = second;
			thirdid = secondid;
			second = first;
			secondid = firstid;
			first = numbers [i];
			firstid = i;
		}
		else if (numbers [i] > second){
			third = second;
			thirdid = secondid;
			second = numbers [i];
			secondid = i;
		}
		else if (numbers [i] > third){
			third = numbers [i];
			thirdid = i;
		}
	}*/

	// THE SECOND PART
	unsigned int first = 999, second = 999, third = 999;
	unsigned int firstid = 0, secondid = 0, thirdid = 0;

	for (int i = 0; i < 999; i++){
		if (numbers [i] == 0) continue;

		if (numbers [i] < first){
			third = second;
			thirdid = secondid;
			second = first;
			secondid = firstid;
			first = numbers [i];
			firstid = i;
		}
		else if (numbers [i] < second){
			third = second;
			thirdid = secondid;
			second = numbers [i];
			secondid = i;
		}
		else if (numbers [i] < third){
			third = numbers [i];
			thirdid = i;
		}
	}


	// BASH
	std::cout << first << ' ' << second << ' ' << third << std::endl;
	std::cout << firstid << ' ' << secondid << ' ' << thirdid << std::endl;

	std::cout << firstid * secondid * thirdid << std::endl;
	
	return 0;
}
