#include <bits/stdc++.h>
using namespace std;

int main(){
    map<int,string>students;
    students[101] = "Alice";
students[102] = "Bob";
students[103] = "Charlie";

// auto
for (auto x:students){
    cout<<x.first<<" "<<x.second<<endl;
}
if (students.find(108)!=students.end()){
    cout <<"found"<<endl;
}else{
    cout<<"Not found"<<endl;
}

// if (key 102 exists in students){
//     cout<<"found"<<endl;
// }

    return 0;
}