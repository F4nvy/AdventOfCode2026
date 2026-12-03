#include <iostream>
#include <fstream>
#include <string>
#include <vector>

int main (){
	std::ifstream inputFile;
	inputFile.open ("input");

	if (!inputFile.is_open ()) return 1;


	std::vector <std::string> forest = {};

	std::string line = "";
	
	while (std::getline (inputFile, line)){
		forest.push_back (line);
	}

	int width = forest [0].size ();
	int height = forest.size ();

	int squareCount = 0;

	// THE FIRST ONE
	/*for (int y = 0; y < height; y++){
		for (int x = 0; x < width; x++){

			char currentChar = forest [y][x];

			if (currentChar == '.') continue;

			if (currentChar == '#'){
				int findX = x;
				int findY = y;

				while (findX < width - 1 && findY < height - 1){
					findX++;
					findY++;

					char findCharX = forest [y][findX];
					char findCharY = forest [findY][x];
					
					if (findCharX == '#' && findCharY == '#'){
						char lastChar = forest [findY][findX];

						if (lastChar == '#') {
							squareCount++;
							//break;
						}
					}
				}
			}
			
		}
	}

	// BASH
	std::cout << squareCount << std::endl;*/

	// THE SECOND PART
	for (int y = 0; y < height; y++){
		for (int x = 0; x < width; x++){

			char currentChar = forest [y][x];

			if (currentChar == '.') continue;

			if (currentChar == '#'){
				for (int findY = y; findY < height; findY++){
					for (int findX = x + 1; findX < width; findX++){

						char findChar = forest [findY][findX];

						if (findChar == '#'){
							int dx = y - findY;
							int dy = -(x - findX);

							if (x + dx < 0 || y + dy >= height || findX + dx < 0 || findY + dy >= height) continue;

							char thirdChar  = forest [y + dy][x + dx];
							char fourthChar = forest [findY + dy][findX + dx];

							if (thirdChar == '#' && fourthChar == '#') squareCount++;
						}
						
					}
				}
			}
	
		}
	}

	inputFile.close ();

	// BASH
	std::cout << squareCount << std::endl;
	
	return 0;
}
