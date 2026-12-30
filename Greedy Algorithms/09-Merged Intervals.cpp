#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> merge(vector<vector<int>>& intervals) {
    vector<vector<int>>mergedIntervals;

    if(intervals.size()==0)return mergedIntervals;
    sort(intervals.begin(),intervals.end());

    vector<int> interval=intervals[0];
    for( auto it:intervals){
        //the overlap will be in between
        if(it[0]<=interval[1]){
            interval[1]=max(interval[1],it[1]);
        }
        else{
            mergedIntervals.push_back(interval);
            interval=it;
        }
    }
    mergedIntervals.push_back(interval);
    return mergedIntervals;
}

int main() {
    int n;
    cout << "Number of intervals: ";
    cin >> n;

    vector<vector<int>> intervals(n, vector<int>(2));
    cout << "Enter intervals (start end):\n";
    for (int i = 0; i < n; i++) {
        cin >> intervals[i][0] >> intervals[i][1];
    }

    vector<vector<int>> res = merge(intervals);

    cout << "Result: ";
    for (int j = 0; j < (int)res.size(); j++) {
        cout << "[" << res[j][0] << "," << res[j][1] << "]";
        if (j + 1 < (int)res.size()) cout << ", ";
    }
    cout << "\n";

    return 0;
}