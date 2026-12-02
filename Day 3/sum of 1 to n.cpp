#include <iostream>
int main()
{
    int i,n,sum=0;
    std::cout<< "enter n";
    std::cin>> n;
    for(i=1; i<=n; i++){
        sum+=i; 
    }
    
        std::cout << " sum: " << sum <<'\n';
        return 0;

    
}