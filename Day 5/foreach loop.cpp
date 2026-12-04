#include <iostream>
int main()
{
    std::string students[]={"Rohit","Riyana","Shris"};

    for(std::string student : students){
        std::cout<<student<<'\n';
    }
    return 0;
}