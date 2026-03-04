#include <iostream>

int main()
{
    std::string name;
    int age;

    std::cout<<"name?";
    std::cin>>name;
    std::getline(std::cin >>std::ws, name);

    std::cout<<"age?";
    std::cin>>age;

    std::cout<<"HELLO "<< name <<'\n';
    std::cout<<"age="<<age;

}