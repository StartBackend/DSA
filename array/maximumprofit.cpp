#include <bits/stdc++.h>
using namespace std;
void print(int num){
    if(num==7){
        return;
    }
    print(num-1);
    cout<<num<<endl;
}

int main(){
    print(9); 


    return 0;
}