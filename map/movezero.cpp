#include <bits/stdc++.h>
using namespace std;



int main(){

    vector<int>nums={1,0,3,4,0,0,7,8};
    //
    int i;
    
    for (int j=0;j<nums.size();j++){
        if(nums[j]==0){
            i=j;
            break;
        }
    }
  for (int j=i+1;j<nums.size();j++){

    if (nums[j]!=0){
        swap(nums[j],nums[i]);
        i++;

    }
  }
  for (int i=0;i<nums.size();i++){
    cout<<nums[i]<<endl;
  }

    return 0;
    
}