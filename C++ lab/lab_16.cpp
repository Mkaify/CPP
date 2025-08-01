#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::string fileName;
    std::cout << "Enter the file name: ";
    std::getline(std::cin, fileName);

    // Create an ofstream object to write to the file
    std::ofstream outputFile(fileName);

    if (outputFile.is_open()) {
        std::string line;
        std::cout << "Enter multiple lines of text (enter 'exit' to stop):\n";

        // Read lines from user input and write them to the file
        while (true) {
            std::getline(std::cin, line);
            if (line == "exit") {
                break;
            }
            outputFile << line << "\n";
        }

        outputFile.close();
        std::cout << "File created and content written successfully.\n";

        // Create an ifstream object to read from the file
        std::ifstream inputFile(fileName);

        if (inputFile.is_open()) {
            std::cout << "Content of the file:\n";

            // Read and display the content of the file line by line
            while (std::getline(inputFile, line)) {
                std::cout << line << "\n";
            }

            inputFile.close();
        } else {
            std::cout << "Unable to open the file for reading.\n";
        }
    } else {
        std::cout << "Unable to create the file.\n";
    }

    return 0;
}
