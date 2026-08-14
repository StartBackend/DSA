#include <bits/stdc++.h>
using namespace std;

int main(){
     string s = "paper";
      string t = "title";
      int n=s.size();

      int m1[256]={0};
    int m2[256]={0};
    // traverse
    for(int i=0;i<n;i++){
        if(m1[s[i]]!=m2[t[i]]){
            cout<<"false"<<endl;
            break;
        }
        
    }


    return 0;

}
