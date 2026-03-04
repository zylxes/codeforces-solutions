#include <iostream>

int main()
{
    int num;
    do{
        std::cout<<"nter positive no.";
        std::cin>>num;
    }while(num<=0);
    std::cout<<"no.is= "<< num;
}