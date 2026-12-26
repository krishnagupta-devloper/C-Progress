#include<bits/stdc++.h>

void Increament(int * Val){
    (*Val)++;
}

void Increament(int & Val){
    Val++;
}

int main(){
    int a=10;
    int b=9;
    Increament(&a);
    Increament(b);
    std::cout<<a<<" "<<b;
    return 0;
}