#include <iostream> // standatd input/output library

int main()
{                                                                            // the nmain o th
    double length{};                                                         // in the name
    double breath{};                                                         // in the name too
    std::cout << " please enter the lenght of the rectangle in metres : \n"; // please.
    std::cin >> length;                                                      // captures the lenght.
    std::cout << length << " m";                                             // note [space]m is two characters not one. complier gane me garbage.
    std::cout << " \n please etner the breath of the rectangle : \n";
    std::cin >> breath;                                                 // captures the breath
    std::cout << "Area: " << length * breath << " metres squared. \n";  // gives area.
    std::cout << "Perimeter: " << 2 * length * breath << " meters. \n"; // peimeter.

    return 0; // what is the real spelling of meters.
}
/* bonus questions.
a. that depends on the type i stored it as,
since i used double the 4.5 is fully capured. i  had used int the .5 will be
discarded.
b. please enter the lenght of the rectangle in metres :
4a
4 m
 please etner the breath of the rectangle :
Area: 0 metres squared.
Perimeter: 0 meters.
this happended so the error caused a skip.
c. nothing at all. if i was called i would be garbage values that would have appeared */