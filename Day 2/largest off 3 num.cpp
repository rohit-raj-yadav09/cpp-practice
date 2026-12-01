#include <iostream>
int main()
{
    int a,b,c;

    std::cout<<"enter the three integers";
    std::cin>> a>>b>>c;

    if(a>=b && a>=c){
        std::cout<<"a is the greatest";
    }
    else if(b>=a && b>=c)
    {
        std::cout<<"b is the greatest";
    }
    else if (c>=a && c>=b){
        std::cout<<"c is the greatest";
    }
    return 0;

}