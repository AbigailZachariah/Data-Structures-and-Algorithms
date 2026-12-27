#include <bits/stdc++.h>
using namespace std;

long long solve(vector<int>& bt) {
    sort(bt.begin(),bt.end());

    int t=0 ,wait_Time=0;

    for(int i=0;i<bt.size();i++){
        wait_Time+=t;
        t+=bt[i];
    }

    return wait_Time/bt.size();
}

int main(){
    int n;
    cout<<"Enter the number of elements:";
    cin>>n;

    vector<int>bt(n);

    for(int i=0;i<n;i++) {
        cin>>bt[i];
    }

    cout<<solve(bt);
    
    return 0;
}