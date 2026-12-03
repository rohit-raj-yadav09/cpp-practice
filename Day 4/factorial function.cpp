#include <iostream>
int factorial(int n)
{
    int fact =1;
    for (int i=1; i<=n; i++){
        fact=fact*i;
    }
    return fact;
}
int main()
{
    int n;
    std::cout<< "enter the number";
    std::cin>> n;
    std::cout << factorial(n);
    return 0;


}