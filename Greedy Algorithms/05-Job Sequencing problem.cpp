#include <bits/stdc++.h>
using namespace std;

struct Job{
    int id,deadline,profit;
};

static bool comp(const Job&val1, const Job&val2){
    return val1.profit>val2.profit;
}

vector<int> JobScheduling(vector<vector<int>>& Jobs) { 
    int n=Jobs.size();
    vector<Job>jobs;

    for(int i=0;i<n;i++){
        jobs.push_back({Jobs[i][0],Jobs[i][1],Jobs[i][2]});
    }
    sort(jobs.begin(),jobs.end(),comp);

    int totalP=0, cnt=0, maxDeadline=-1;

    for(int i=0;i<n;i++){
        maxDeadline=max(maxDeadline,jobs[i].deadline);
    }

    vector<int> hash(maxDeadline+1,-1);

    for(int i=0;i<n;i++){
        for(int j=jobs[i].deadline;j>0;j--){
            if(hash[j]==-1){
                cnt++;
                hash[j]=jobs[i].id;
                totalP+=jobs[i].profit;
                break;
            }
        }
    }
    return {cnt,totalP};
}

int main(){
    int n;
    cout<<"Enter the number of elements:";
    cin>>n;

    vector<vector<int>>Jobs(n,vector<int>(3));

    for(int i=0;i<n;i++) {
        cin>>Jobs[i][0]>>Jobs[i][1]>>Jobs[i][2];
    }

    vector<int>result=JobScheduling(Jobs);
    for(auto it: result){
        cout<<it<<" ";
    }
    
    return 0;
}