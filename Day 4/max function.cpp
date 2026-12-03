#include <iostream>
int max(int a, int b){
if(a>b)
return a;
    else 
    return b; 
}
int main()
{
    int num1, num2;
    std::cout<<"enter the two numbers";
    std:: cin >> num1>> num2;
    std::cout <<"max number is"<<max(num1, num2);

    return 0;

}