#include <bits/stdc++.h>
using namespace std;

int jump(vector<int>& nums) {
    int jumps=0;
    int l=0,r=0;

    int n=nums.size();
    while(r<n-1){
        int farthest=0;
        for(int ind=l;ind<=r;ind++){
            farthest=max(farthest, ind+nums[ind]);
        }
        l=r+1;
        r=farthest;
        jumps++;
    }
    return jumps;
}

int main() {
    int n;
    cout << "Number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements\n";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout<<jump(nums);

    return 0;
}