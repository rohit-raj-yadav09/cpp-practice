#include <iostream>
int main()
{
    int month;
    std::cout<<"enter the month(1-12)";
    std::cin>>month;

    switch(month){
        case 1:
        std::cout<<"it is january";
        break;

        case 2:
        std::cout<<"it is february";
        break;
        // and so on untill case 12
        default:
        std::cout<<"plz enter only numbers 1-12";
        
        return 0;
    }
}