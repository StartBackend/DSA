#include<iostream>
#include<vector>
#include<string>
using namespace std;

void printf(int index,vector<int>&ds,int s, int sum, vector<int>nums,int n){

  ds.push_back(nums[index]);
  

}

int main(){
  vector<int >nums={4, 9, 2, 5, 1};
cout<<nums.size()<<endl;
int sum=10;

int n=nums.size();
vector<int>ds ; 
printf(0,ds,0,10,nums,n);




return 0;
}
