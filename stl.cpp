#include <bits/stdc++.h>
using namespace std;

int main(){
    pair<int,int>p={1,3};

    cout<<p.first<<" "<<p.second<<endl;
    pair<int, pair<int,int>>p1={1,{3,4}};
    cout<<p1.first<<" "<<p1.second.first<<endl;
    pair<int,int>arr[]={{1,3}};
    cout<<arr[0].first<<endl;
   vector<int>v;
   v.push_back(9);
   vector<int>v1(3,3);



    return 0;
}