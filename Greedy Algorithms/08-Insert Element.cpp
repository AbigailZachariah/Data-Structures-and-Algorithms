#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
    vector<vector<int>> res;
    int i=0;

    int n=intervals.size();
    //left
    while(i<n && intervals[i][1]<newInterval[0]){
        res.push_back(intervals[i]);
        i++;
    }
    //Overlapping
    while(i<n && intervals[i][0]<=newInterval[1]){
        newInterval[0]=min(newInterval[0],intervals[i][0]);
        newInterval[1]=max(newInterval[1],intervals[i][1]);
        i++;
    }
    res.push_back(newInterval); //finding full range

    while(i<n){
        res.push_back(intervals[i]);
        i++;
    }
    return res;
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

    vector<int> newInterval(2);
    cout << "Enter newInterval (start end): ";
    cin >> newInterval[0] >> newInterval[1];

    vector<vector<int>> res = insert(intervals, newInterval);

    cout << "Result: ";
    for (int j = 0; j < (int)res.size(); j++) {
        cout << "[" << res[j][0] << "," << res[j][1] << "]";
        if (j + 1 < (int)res.size()) cout << ", ";
    }
    cout << "\n";

    return 0;
}