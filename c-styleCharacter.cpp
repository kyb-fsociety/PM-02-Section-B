#include <iostream>
#include <string> // Used for the C++ std::string

int main()
{
    // •	PA0201 Declare a C-style character string
    char cStyleSting[] = "Hello from C-Style!";

    // •	PA0202 Declare a string class type
    std::string messString = "Hello from C++ String Class!";

    // •	PA0203 Access string values
    char firstChar = messString[0];    // Accessing the character "H" in the messString
    char seventhChar = cStyleSting[7]; // Accessing the character "r" in the cStyleString

    std::cout << "Full C-Style string: " << cStyleSting << std::endl;
    std::cout << "Seventh Character of the C-Style string: " << seventhChar << std::endl;
    std::cout << std::endl;
    std::cout << "Full C++ String: " << messString << std::endl;
    std::cout << "First Character of the C++ string: " << firstChar << std::endl;

    // •	PA0204 Use string functions
    int stringLength = messString.length();           // Getting the length of messString
    std::string subString = messString.substr(1, 12); // Exctracting substring starting (index = 1/ length 12)

    std::cout << "Length of the C++ string: " << stringLength << std::endl;
    std::cout << "Extracting substring: " << subString << std::endl;

    return 0;
}