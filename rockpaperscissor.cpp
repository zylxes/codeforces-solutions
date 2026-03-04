#include <iostream>

void randomOp(int choice){
    srand(time(NULL));
    int x=(rand()%3)+1;
    if((x==1 && choice==3)||(x==2 && choice==1)||(x==3 && choice==2)){
        std::cout<<"you lose\n";
    }
    else if((x==1 && choice==2)||(x==2 && choice==3)||(x==3 && choice==1)){
        std::cout<<"you win\n";
    }
    else if(x==choice){
        std::cout<<"tie\n";
    }
    else{
        std::cout<<"wrong choice\n";
    }
}

int main()
{
    int choice;
    bool bo=true;
    while(bo){
        std::cout<<"enter choice 1,2,3,4\n";
        std::cin>>choice;
        if (choice!=4){
            randomOp(choice);
        }
        else{
            std::cout<<"bye\n";
            break;
        }
    }
} 