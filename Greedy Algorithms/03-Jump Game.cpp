#include <bits/stdc++.h>
using namespace std;

bool canJump(vector<int>& nums) {
    int maxInd=0;

    for(int i=0;i<nums.size();i++){
        if(i>maxInd)return false;
        else{
            maxInd=max(maxInd,i+nums[i]);
        }
    }
    return true;
}

int main(){
    int n;
    cout<<"Enter the Elements:";
    cin>>n;

    vector<int>nums(n);

    for(int i=0;i<n;i++) {
        cin>>nums[i];
    }

    bool result= canJump(nums);
    
    if(result==0)cout<<"False";
    else cout<<"True";

    return 0;
}