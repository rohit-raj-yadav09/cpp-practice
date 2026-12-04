#include <iostream>
int main()
{
    int n;
    std::cout<<"enter the n";
    std::cin>> n;
    std::cout<<"enter the numbers: ";
    int num[100];
    for(int i=0; i<n; i++){
        std::cin>> num[i];
    }
    for(int i=0;i<n;i++){
        std::cout<<num[i]<<' ';
    }

    return 0;
}