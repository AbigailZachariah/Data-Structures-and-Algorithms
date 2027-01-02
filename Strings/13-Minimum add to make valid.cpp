#include <bits/stdc++.h>
using namespace std;

int minAddToMakeValid(string s) {
    stack <char> st;
    for(int i=0;i<s.size();i++){
        if(s[i]=='(')st.push(s[i]);
        else{
            if(!st.empty() && st.top()=='(')st.pop();
            else st.push(s[i]);
        }
    }
    return st.size();
}

int main(){
    string s;
    cout<<"Enter the string:";
    cin>>s;

    cout<<minAddToMakeValid(s);
    return 0;
}