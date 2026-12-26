#include <bits/stdc++.h>
using namespace std;

bool lemonadeChange(vector<int>& bills) {
    int five=0;
    int ten=0;

    for(int i=0;i<bills.size();i++){
        if(bills[i]==5){
            five++;
        }
        else if(bills[i]==10){
            if(five){
                ten++;
                five--;
            }
            else return false;
        }
        else{
            if(five && ten){
                ten--;
                five--;
            }
            else if(five>=3){
                five=five-3;
            }
            else return false;
        }
    }
    return true;

}

int main(){
    int n;
    cout<<"Enter the number of customer money:";
    cin>>n;

    vector<int>bills(n);

    for(int i=0;i<n;i++) {
        cin>>bills[i];
    }

    bool result= lemonadeChange(bills);
    
    if(result==0)cout<<"False";
    else cout<<"True";

    return 0;
}