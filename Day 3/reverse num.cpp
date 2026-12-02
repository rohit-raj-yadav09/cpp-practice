#include <iostream>
int main()
{
    int n,rev=0;
    std::cout<< "enter n";
    std::cin>> n;
    while(n!=0){
        int digit =n%10;
        rev = rev*10+digit;
        n/=10;
    }
    std::cout<< "reversed number"<< rev <<'\n';
    return 0;

}