#include <bits/stdc++.h>
using namespace std;

int findPlatform(vector<int>& Arrival, vector<int>& Departure){
    sort(Arrival.begin(),Arrival.end());
    sort(Departure.begin(),Departure.end());
    int cnt =0,maxcnt=0;

    int i=0,j=0;
    int N=Arrival.size();

    while(i<N){
        if(Arrival[i]<=Departure[j]){
            cnt++;
            i++;
        }
        else{
            cnt--;
            j++;
        }
        maxcnt=max(maxcnt,cnt);
    }
    return maxcnt;
}

int main() {
    int N;
    cin >> N;

    vector<int> Arrival(N), Departure(N);
    for (int i = 0; i < N; i++) {
        cin >> Arrival[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> Departure[i];
    }

    int result =findPlatform(Arrival, Departure);
    cout << result << endl;

    return 0;
}