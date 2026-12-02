#include <iostream>
int main()
{
    int n,i,fact=1;
    std::cout<< "enter n";
    std::cin >> n;
    
    for(i=1; i<=n; i++){
    fact *=i;
    }
std::cout<< " factorial "<< fact << '\n';


    return 0;
}