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

    int smallest = num[0];
    int largest = num[0];

    for(int i=1; i<n; i++){
        if(num[i] < smallest) smallest = num[i];
        if(num[i] > largest) largest = num[i];
    }

    std::cout<<"smallest: "<<smallest<<"\n";
    std::cout<<"largest: "<<largest<<"\n";

    return 0;
}
