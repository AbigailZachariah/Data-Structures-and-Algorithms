#include <bits/stdc++.h>
using namespace std;

struct Node{
    Node * links[2];

    Node(){
        for(int i=0;i<2;i++){
            links[i]=nullptr;
        }
    }

    bool containKey(int bit){
        return(links[bit]!=NULL);
    }
    Node* get(int bit){
        return links[bit];
    }
    void put(int bit,Node*node){
        links[bit]=node;
    }
};

class Solution {
private: Node*root;


public: Solution(){
    root=new Node();
}

private:
void insert(int num){
    Node*node=root;
    for(int i=31;i>=0;i--){
        int bit=(num>>i)&1;
        if(!node->containKey(bit)){
            node->put(bit,new Node());
        }
        node=node->get(bit);
    }
}

public:
int getMax(int num){
    Node*node=root;
    int maxNum=0;
    for(int i=31;i>=0;i--){
        int bit=(num>>i)&1;
        if(node->containKey(1-bit)){
            maxNum=maxNum|(1u<<i);
            node=node->get(1-bit);
        }
        else node=node->get(bit);
    }
    return maxNum;
}
public:
    int findMaximumXOR(vector<int>& nums) {
        for(auto &it:nums) insert(it);

        int maxi=0;
        for(auto &it1:nums){
            maxi=max(maxi,getMax(it1));
        }

        return maxi;
    }
};

int main() {
    int n;
    cout << "Enter number of elements: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid array size.\n";
        return 1;
    }

    vector<int> nums(n);
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    int result = sol.findMaximumXOR(nums);
    cout << "Maximum XOR: " << result << "\n";

    return 0;
}