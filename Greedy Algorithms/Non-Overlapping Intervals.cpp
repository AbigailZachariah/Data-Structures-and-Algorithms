#include <bits/stdc++.h>
using namespace std;

static bool comp(const vector<int>val1, const vector<int> val2 ){
    return val1[1] < val2[1];
}

int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    sort(intervals.begin(),intervals.end(),comp);
    int cnt=1;
    int EndTime=intervals[0][1];

    for(int i=1;i<intervals.size();i++){
        if(intervals[i][0]>=EndTime){
            cnt++;
            EndTime=intervals[i][1];
        }
    }
    return intervals.size()-cnt;
}

int main(){
    int n;
    cout << "Enter number of intervals: ";
    cin >> n;

    vector<vector<int>> intervals(n, vector<int>(2));
    cout << "Enter each interval as start end:\n";
    for (int i = 0; i < n; i++) {
        cin >> intervals[i][0] >> intervals[i][1];
    }

    int ans = eraseOverlapIntervals(intervals);
    cout << "Minimum intervals to remove: " << ans << "\n";

    return 0;
}