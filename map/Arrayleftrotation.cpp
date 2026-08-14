#include <bits/stdc++.h>
using namespace std;


int main(){
   vector<int>nums={1,2,3,4,5};
   int a=nums[0];
   //shifst elmenets left
   for (int i=1;i<nums.size();i++){
    nums[i-1]=nums[i];
   }
   nums[nums.size()-1]=a;
   for(int i=0;i<nums.size();i++){
    cout<<nums[i]<<endl;}


    return 0;
}