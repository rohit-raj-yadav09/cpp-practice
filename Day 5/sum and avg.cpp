#include <iostream>
int main()
{
    int n;
    std::cout<<"enter the n\n";
    std::cin>> n;
    int num[100];
    std::cout<<"enter the numbers\n";
    int sum = 0;
    for(int i=0; i<n; i++){
        std::cin>> num[i];
        sum += num[i];
    }

    double avg = (double)sum / n;

    std::cout<<"sum: "<<sum<<"\n";
    std::cout<<"average: "<<avg<<"\n";

    return 0;
}