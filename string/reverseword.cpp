#include <bits/stdc++.h>
using namespace std;
int main(){
    string s = " amazing coding skills ";
    //
    vector<string>ans;
    string word="";
    //step1
    for (char ch:s){
        //emtpy
        if(ch!=' '){
            word+=ch;

        }
        else{
            ans.push_back(word);
            word="";
        }

    }
    string result="";
    for (int i=0;i<ans.size();i++){
        result+=ans[i];
        if(i<)
        
    }

    for(int i=0;i<ans.size();i++){
        cout<<ans[i];
    }


    return 0;
}