#include <iostream>
int main()
{
    int n;
    std::cout<<"enter the n\n";
    std::cin>> n;
    int num[100];
    std::cout<<"enter the numbers\n";
    for(int i=0; i<n; i++){
        std::cin>> num[i];
    }

    for(int i=0; i<n/2; i++){
        int temp = num[i];
        num[i] = num[n - 1 - i];
        num[n - 1 - i] = temp;
    }

    for(int i=0; i<n; i++){
        std::cout<<num[i]<<' ';
    }
    std::cout<<"\n";

    return 0;
}