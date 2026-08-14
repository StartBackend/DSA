#include<iostream>
#include<vector>
#include<string>
using namespace std;
void genearte(int n,string current,vector<string>&result){
    //
    if(current.length()==n){
        result.push_back(current);

    }
    

}

int main(){

    int n=3;
    //what data structure need
   vector<string> result;

   //
   genearte(n,"",result);
    



    return 0;

}