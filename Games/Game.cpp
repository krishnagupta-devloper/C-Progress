#include<iostream>
#include<cstdlib>
#include<ctime>

//Designing the Mechanism
void play_game(int Max,int Min){
    std::cout<<"Game Started\n";
    int random = rand() % (Max-Min+1) + Min;
    std::cout<<"You Got 7 Chances\n";
    int Guess;
    int Guesses[7];
    int count=0;
    for(int i=1;i<=7;i++){
        std::cout<<"Enter Your "<<i<<" Guess:";
        std::cin>>Guess;
        
        if (Guess<Min || Guess>Max){
            std::cout<<"Guess is out of range and it is not counted as a Guess\nYou still have "<< 8-i << " Chances Remaining\n";
            i-=1;
            continue;
        }
        if(Guess == random){
            std::cout<<"Yayyy You Got it right!\n";
            std::cout<<"You took "<< i<<" tries to find that the number is "<<random<<'\n';
            Guesses[i-1]=Guess;
            count+=1;
            break;
        }
        else if(i<7){
            std::cout<<"Wrong Guess! Try Again...\n";
            Guesses[i-1]=Guess;
            if(Guess>random){
                std::cout<<"Your Guess is Greater than the number\n";

            }
            else{
                std::cout<<"Your Guess is Smaller than the number\n";

            }
            count+=1;
        }
        else{
            std::cout<<"You Couldn't find it...\nThe number was:"<<random<<std::endl;
            Guesses[i-1]=Guess;
            count+=1;
        }
        }
    std::cout<<"Your all Guesses were:";
    int i=0;
    do{
        std::cout<<Guesses[i];
        if(i!=count-1){
            std::cout<<", ";
        }
        else{
            std::cout<<"\n";
        }
        i+=1;
    }
    while(i<count);
    
    
}



int main(){
    srand(time(NULL));
    //Created a Menu
    int choice,Max,Min;
    do{
        std::cout<<"0. Quit\n1. Play Game\nOr Press Ctrl + C to Exit\n";
        std::cin>>choice;

        switch(choice){
            case 0:
                std::cout<<"You could've played...\n";
                break;
            case 1:
                std::cout<<"Yooo less playyy!!!\n";
                std::cout<<"Choose The Maximum and Minimum Number of Your Desired Range:\n";
                std::cout<<"Maximum Value:";
                std::cin>>Max;
                std::cout<<"Minimum Value:";
                std::cin>>Min;
                if(Min>=Max){
                    std::cout<<"Invalid Range Entered!\n";
                    break;
                }
                play_game(Max,Min);
                break;
            default:
                std::cout<<"Invalid Choice\n";
                break;
        }
    }
    while(choice!=0);


    

}