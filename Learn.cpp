#include<bits/stdc++.h>

int main(){
    int a=8;
    int *ptr=&a;
    std::cout<<ptr<<std::endl;
    std::cout<<a<<std::endl;
    *ptr = 9;
    std::cout<<a<<std::endl;
    return 0;
}