#include <iostream>
int main()
{
    int num;
    do{
        std::cout << "enter the positive numb";
        std::cin >> num;
    }
    while(num<0);
    std::cout << " the number is "<< num;
    return 0;
}