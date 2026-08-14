#include <bits/stdc++.h>
using namespace std;


int main(){
   string  s = "5347";
   //find odd index feom back
   int index=-1;
   int i;
   for (int j=s.size()-1;j>=0;j++){
      if((s[j]-'0')%2==1){
        index=j;
        break;
      }
   }
   i=0;
   while(i<index && s[i]=='0'){
    i++;
   }
   string f=s.substr(i,index-i+1);



    return 0;
}