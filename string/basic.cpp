#include <bits/stdc++.h>
using namespace std;



int main(){

    
    string s = "(()())(())";  

    string result="";
    int level=0;
    for(char ch:s){
        if(ch=='('){
            if(level>0){
                result+=ch;
            }
            level++;

        }
        else if(ch==')'){
            level--;
            if(level>0){
                result+=ch;
            }
            
        }
    }
    cout<<result<<endl;



    return 0;

}