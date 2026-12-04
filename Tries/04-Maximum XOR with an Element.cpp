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

class Trie {
private: Node*root;


public: Trie(){
    root=new Node();
}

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
} };

class Solution {
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        int q=queries.size();
        vector<int>ans(q,0);
        vector<pair<int,pair<int,int>>>oQ;

        int n=nums.size();
        Trie trie;

        sort(nums.begin(),nums.end());
        for(int i=0;i<q;i++){
            oQ.push_back({queries[i][1],{queries[i][0],i}});
        }

        sort(oQ.begin(),oQ.end());

        int ind=0;
        for(int i=0;i<q;i++){
            int mi=oQ[i].first;
            int xi=oQ[i].second.first;
            int qInd=oQ[i].second.second;

            while(ind<n && nums[ind]<=mi){
                trie.insert(nums[ind]);
                ind++;
            }

            if(ind==0) ans[qInd]=-1;
            else ans[qInd]=trie.getMax(xi);
        }
        return ans;
    }
};

int main() {
    int n;
    if (!(cin >> n)) return 0;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int q;
    cin >> q;

    vector<vector<int>> queries(q, vector<int>(2));
    for (int i = 0; i < q; i++) {
        cin >> queries[i][0] >> queries[i][1]; //xi,mi
    }

    Solution sol;
    vector<int> ans = sol.maximizeXor(nums, queries);

    for (int i = 0; i < (int)ans.size(); i++) {
        if (i > 0) cout << ' ';
        cout << ans[i];
    }
    cout << '\n';

    return 0;
}