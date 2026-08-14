#include <bits/stdc++.h>
using namespace std;


int main(){
   stack<int>st;
   st.push(10);
   st.push(20);
   st.push(90);
   cout<<"Top "<<st.top()<<endl;
   st.pop();
   cout<<"Top"<<st.top()<<endl;

    return 0;
}