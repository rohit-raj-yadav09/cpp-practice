#include <iostream>
void happyBirthday(std::string name, int age){
    std::cout<<"happy birthday to " << name <<'\n';
     std::cout<<"happy birthday to " << name <<'\n';
     std::cout<<"happy birthday to" << name <<'\n';
     std::cout <<"you are "<< age << "years old \n" ;
}
int main()
{
    int age=18;
    std:: string name ="rohit";
    happyBirthday(name,age);
    happyBirthday(name,age);



    return 0;
}
