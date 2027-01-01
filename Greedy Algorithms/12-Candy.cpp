#include <bits/stdc++.h>
using namespace std;

int candy(vector<int>& ratings) {
    int n=ratings.size();
    int i=1;
    int sum=1;

    while(i<n){
        if(ratings[i]==ratings[i-1]){
            sum++;
            i++;
            continue;
        }

        int peak=1;
        while(i<n && ratings[i]>ratings[i-1]){
            peak++;
            sum+=peak;
            i++;
        }

        int down=1;
        while(i<n && ratings[i]<ratings[i-1]){
            sum+=down;
            i++;
            down++;
        }

        if(down>peak)sum+=(down-peak);
    }
    return sum;
}

int main() {
    int n;
    cout << "Number of children: ";
    cin >> n;

    vector<int> ratings(n);
    cout << "Enter ratings\n";
    for (int i = 0; i < n; i++) {
        cin >> ratings[i];
    }
    cout<<candy(ratings);

    return 0;
}