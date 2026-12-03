#include <iostream>
int power(int a , int b)
{
    int result =1;
    for(int i=1; i<=b; i++)
    result =result*a;
    return result;
}
int main()
{
    int a,b;

    std::cout<<"enter the base";
    std::cin>>a;
    std::cout<<"enter the power";
    std::cin>>b;

    std::cout<< "result" << power(a,b);
    return 0;

}