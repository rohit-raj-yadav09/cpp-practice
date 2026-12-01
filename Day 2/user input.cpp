#include <iostream>
int main()
{
    std::string name;
    int age;

    std::cout<<"whats your full name?";

    std:: getline(std::cin,name);
    std::cout<<"whats your age?";
    std::cin>> age;

    std::cout<<"hello"<<name<<'\n';
    std::cout<<"you are "<<age<< "years old";
    return 0;
}