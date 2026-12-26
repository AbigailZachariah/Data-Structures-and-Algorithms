#include <bits/stdc++.h>
using namespace std;

int findContentChildren(vector<int>& g, vector<int>& s) {
    int n=g.size();
    int m=s.size();

    sort(g.begin(),g.end());
    sort(s.begin(),s.end());

    int l=0;
    int r=0;

    while(l<m && r<n){
        if(g[r]<=s[l]){
            r++;
        }
        l++;
    }
    return r;
}

int main(){
    int n;
    cout<<"Enter the number of students:";
    cin>>n;

    int m;
    cout<<"Enter the number of cookies:";
    cin>>m;

    vector<int>g(n);
    vector<int>s(m);

    for(int i=0;i<n;i++) {
        cin>>g[i];
    }
    for(int j=0;j<m;j++) {
        cin>>s[j];
    }

    cout<< findContentChildren(g,s);

    return 0;
}