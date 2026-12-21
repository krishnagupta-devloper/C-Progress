#include<bits/stdc++.h>

void mechanism(int T){
    int Ran[4];
    for(int i=0;i<4;i++){
        int a=rand()%10;
        Ran[i]=a;
    }
    int Bull,Cow;
    int Guess[4];
    for(int k=0;k<T;k++){
        Bull=0;
        Cow=0;
        std::cout<<"Enter Your 4 digit guess each digit seperated by a space:";
        std::cin>>Guess[0]>>Guess[1]>>Guess[2]>>Guess[3];
        char BullReuse[4] ={'N','N','N','N'};
        char CowReuse[4] ={'N','N','N','N'};
        
        for(int i=0;i<4;i++){
                if(CowReuse[i]=='U'||BullReuse[i]=='U'){
                    continue;
                }
                if(Guess[i]==Ran[i]){
                        Bull++;
                        BullReuse[i]='U';
                        CowReuse[i]='U';
                    }
                }

        for(int i=0;i<4;i++){
            for(int j=0;j<4;j++){
                if(CowReuse[j]=='U'||BullReuse[i]=='U'){
                    continue;
                }
                if(Guess[i]==Ran[j] && i!=j){
                        Cow++;
                        BullReuse[i]='U';
                        CowReuse[j]='U';
                }
            }
        }
        if(Bull==4){
            std::cout<<"You got it!The Random number was "<<Ran[0]<<Ran[1]<<Ran[2]<<Ran[3]<<". You took "<<k+1<<" tries to do so\n";
            break;
        }
        else{
            std::cout<<Bull<<" Bulls. "<<Cow<<" Cows.\n";
            Bull=0;
            Cow=0;
            if(k==T-1){
                std::cout<<"The Random number was"<<Ran[0]<<Ran[1]<<Ran[2]<<Ran[3]<<std::endl;
            }
        }
    }   
}

    


int main(){

    srand(time(NULL));
    int Choice,diff,Tries;
    do{
        std::cout<<"0. Quit\n1. Play Game\n";
        std::cin>>Choice;
        switch (Choice)
        {
        case 0:
            std::cout<<"Thank You for playing!!\n";
            break;
        
        case 1:
            std::cout<<"Welcome To Madness!!\n\nPre-Requisite Knowledge required:\n1)Bull:Correct Digit And Correct Place\n2)Cow:Correct Digit But At Wrong Place\n\n";
            std::cout<<"Choose Difficulty:\nEasy(12 tries):Type 1\nMedium(8 tries):Type 2\nHard(4 tries):Type 3\n";
            std::cin>>diff;
            switch (diff)
            {
            case 1:
                Tries=12;
                mechanism(Tries);
                break;
            
            case 2:
                Tries=8;
                mechanism(Tries);
                break;
            
            case 3:
                Tries=4;
                mechanism(Tries);
                break;
            
            default:
                std::cout<<"Sorry! Didn't drafted this ultimate difficulty yet...:|\n";
                break;
            }

        default:
            break;
        }
    }
    while(Choice!=0);

}