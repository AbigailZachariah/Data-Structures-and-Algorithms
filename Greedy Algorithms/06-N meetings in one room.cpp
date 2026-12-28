#include <bits/stdc++.h>
using namespace std;

struct Data{
    int start,end,pos;
};

static bool comp(const Data& val1, const Data& val2 ){
    return val1.end < val2.end;
}

int maxMeetings(vector<int>& start, vector<int>& end){
    vector<Data>arr(start.size());

    for(int i=0;i<end.size();i++){
        arr[i].start=start[i];
        arr[i].end=end[i];
        arr[i].pos=i+1;
    }

    sort(arr.begin(),arr.end(),comp);

    int cnt=1, freeTime=arr[0].end;
    for(int i=1;i<end.size();i++){
        if(arr[i].start>freeTime){
            cnt++;
            freeTime=arr[i].end;
        }
    }
    return cnt;
}

int main(){
    int n;
    cout<<"Enter the number of meetings:";
    cin>>n;

    vector<int>start(n);
    vector<int>end(n);

    for(int i=0;i<n;i++) {
        cin>>start[i];
    }
    for(int j=0;j<n;j++) {
        cin>>end[j];
    }

    cout<< maxMeetings(start,end);

    return 0;
}