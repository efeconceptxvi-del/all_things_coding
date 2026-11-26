#include <iostream>

// Reads three integers from the user and prints them back in a sentence.
int main()
{
    std::cout << "Enter three numbers: ";

    int a {};
    int b {};
    int c {};
    std::cin >> a >> b >> c;

    std::cout << "You entered " << a << ", " << b << ", and " << c << ".\n";

    return 0;
}