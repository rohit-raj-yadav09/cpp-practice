#include <iostream>
int main()
{
    int temp,sunny;
    std::cout << "enter the temperature";
    std::cin>>temp;

    if(temp>0&& temp<30){
       std::cout<<"the temperature is decent\n";
    }
   else
        {
        std::cout<<"the temperature isnt good\n";

        }
        if (!sunny){
            std::cout<<"it is cloudy outside!";
        }
        else{
            std::cout<<"it is sunny outside!";
        }
        return 0;
    }
