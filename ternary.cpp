#include <iostream>

int main()
{
    int grade=75;
    //normal method

    /*
    if(grade>=60)
    (
        std<<cout<<"pass";
        else{
            std::<<cout"fail";
        }
    )*/


   //ternary

    grade>=60?std::cout<<"pass":std::cout<<"fail";
    std::cout<<(grade>=60?"pass":"fail");
    return 0;
}