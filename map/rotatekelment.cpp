#include <bits/stdc++.h>
using namespace std;


int main(){

    vector<int>nums={1,2,3,4,5,6};
    //
    int n=nums.size();
    int temp[2];
    for (int i=n-2;i<nums.size();i++){
        temp[i-n+2]=nums[i];
    }
 for (int i=n-2-1;i>=0;i--){
    nums[i+2]=nums[i];
 }

    return 0;

}