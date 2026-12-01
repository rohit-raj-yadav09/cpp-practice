#include <iostream>
int main()
{
    int age;
    std::cout<<"enter your age";
    std::cin>> age;

    if(age>=18){
        std::cout <<"welcome to the site!";
    }
    else{
        std::cout<<"you are not old enough";
    }

    
    return 0;
}