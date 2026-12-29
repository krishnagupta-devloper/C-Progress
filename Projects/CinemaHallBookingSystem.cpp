#include<iostream>
#include<cstdlib>
#include<ctime>
#include<vector>
#include<string>

std::vector <std::vector<std::string>> Records;

char Hall[5][8];

void id(char (&arr)[9]){
    bool flag=false;
    do{
        int b = 'A'+(rand()%26);
        arr[0]=b;
        for(int i=1;i<8;i++){
            char a = '0' + (rand()%10);
            arr[i]=a;
        }
        arr[8]='\0';
        for(const auto& i : Records){
            if(i[0]==arr) {
                flag = true;
                break;
            }
            else flag = false;
        }
    }
    while(flag);
   
}

struct Details{
    char ID[9];
    std::string name,number;
    int row,seat;
    std::vector <std::string> Rows;
    Details(int R, int C,int pay){
        std::cout<<"Enter Your Name:";
        std::getline(std::cin >>std::ws,name);
        std::cout<<"Enter Your Mobile Number:";
        std::cin>>number;
        id(ID);
        row=R+1;
        seat=C+1;
        Rows.push_back(ID);
        Rows.push_back(name);
        Rows.push_back(number);
        Rows.push_back("Row No:"+std::to_string(row));
        Rows.push_back("Seat No:"+std::to_string(seat));
        Hall[R][C]='X';
        std::cout<<"\nYour Ticket Details:\nID:"<<ID<<"\nName: "<<name<<"\nMobile No: "<<number<<"\nRow No: "<<row<<"\nSeat Number: "<<seat<<"\nAmount Paid: Rs."<<pay<<std::endl;
        Records.push_back(Rows);
    }
};

void display(char arr[5][8]){
    std::cout<<"Current Hall Condition:\n";
    std::cout<<"   1 2 3 4 5 6 7 8 "<<std::endl;
    for(int i=0;i<5;i++){
        std::cout<<i+1<<":[";
        for(int j=0;j<8;j++){
            std::cout<<arr[i][j]<<" ";
        }
        if(i==0||i==1) std::cout<<"] Cost: Rs.150 per seat"<<std::endl;
        else if(i==2||i==3) std::cout<<"] Cost: Rs.200 per seat"<<std::endl;
        else std::cout<<"] Cost: Rs.300 per seat"<<std::endl;
    }
}

int remain=40;

void payment(int R, int C){
    int required,Done,paid;
    if (R==0||R==1){
        required = 150;
        paid=150;
    }
    else if (R==2 || R==3){
        required=200;
        paid=200;
    }
    else {
        required=300;
        paid=300;
    }

    std::cout<<"For your Seat No."<<C+1<<" at Row No."<<R+1<<", The Amount to be paid is:"<<required<<"\nEnter Amount to pay:";
    std::cin>>Done;
    while(required!=0){
        if (Done==required){
            std::cout<<"Payment Successfull.\n\n";
            Details D(R,C,paid);
            break;
        }
        else if(Done>required){
            std::cout<<"Extra Amount Paid!\nAmount returned:"<<Done-required<<std::endl;
            Details D(R,C,paid);
            break;
        }
        else{
            required-=Done;
            std::cout<<"Amount still to be paid:"<<required<<"\nEnter Amount to pay:";
            std::cin>>Done;
        }
    }
}


void Booking(char (&arr)[5][8]){

    int R,C;
    std::cout<<"\nEnter the Row Number you want your seat in:";
    std::cin>>R;
    if(R>5||R<=0){std::cout<<"Seat doesn't exists\n";
    }
    else {
        std::cout<<"Enter the Seat Number you want:";
        std::cin>>C;
        if(C>8||C<1){
            std::cout<<"Seat doesn't exists\n";

        }
        else{
            if(arr[R-1][C-1]=='X') {
                std::cout<<"Sorry! The Seat Is already booked but woohoo there is still "<<remain<<"seats remaining.";
            }
            else{ 
                payment(R-1 , C-1);
                remain--;
            }
        }
    }
}


int main(){
    for(int i =0;i<5;i++){
        for(int j=0;j<8;j++){
            Hall[i][j]='.';
        }
    }
    srand(time(NULL));
    do{
        display(Hall);
        char flag;
        std::cout<<"Do you want to book a seat?(y/n):";
        std::cin>>flag;
        if(flag == 'y'||flag == 'Y') Booking(Hall);
        else {
            std::cout<<"We would love to see you watching some fun tho!!";
            display(Hall);
            break;
        }
    }
    while(remain!=0);
}
