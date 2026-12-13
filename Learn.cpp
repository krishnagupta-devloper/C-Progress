#include<bits/stdc++.h>

int main(){
        int n;
        std::cout<<"Enter Number of elements you want to enter:";
        std::cin>>n;
        int arr[n];
        bool visited[n];


        for(int i=0;i<n;i++){
                std::cout<<"Enter Element Number "<<i+1<<":";
                std::cin>>arr[i];
                visited[i]=false;
        }
        for(int i=0;i<n;i++){
                if(visited[i])continue;
                int freq=1;
                for(int j=i+1;j<n;j++){
                        if (arr[i]==arr[j]){
                                freq+=1;
                                visited[j]=true;
                        }
                }
                if(freq>1){
                std::cout<<"The freq of "<<arr[i]<<" is:"<<freq<<std::endl;  
                freq=1;
                }
        }
}