#include <iostream>
int main()
{
    int i,n;

    std::cout<< "enter the n";
    std::cin >> n;

    for(i=1;i<=10; i++){
        std::cout << n << "x" << i <<"=" << n*i <<'\n';
    }
        return 0;

    
}        