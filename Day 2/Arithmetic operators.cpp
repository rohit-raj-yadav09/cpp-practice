#include <iostream>
int main()
{
    int students=20;
    students++;
    std::cout << students;

    int remainder=students%5;
    std::cout <<remainder;
    return 0;
}