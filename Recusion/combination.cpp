#include<bits/stdc++.h>
using namespace std;
void combination(int index,int target,vector<int>arr,vector<vector<int>>&result,vector<int>currrent){
    if(arr.size()==index){
        if (target==0){
            result.push_back(currrent);

        }
        return;
    }

   
if(arr[index]<=target){
    currrent.push_back(arr[index]);
    combination(index,target-arr[index],arr,result,currrent);
     currrent.pop_back(); 

}
combination(index+1, target,arr,result,currrent);
}

int main(){
    vector<int>arr={2,3,4,6,7};
    vector<vector<int>>result;
    
    combination(0,7,arr,result,vector<int>());
    for(vector<int>a:result){
       for(int b:a){
        cout<<b<<"";
       }
       cout<<endl;
    }


    return 0;
}