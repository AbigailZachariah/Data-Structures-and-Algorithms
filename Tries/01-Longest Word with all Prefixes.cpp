#include <bits/stdc++.h>
using namespace std;

struct Node{
    Node*links[26];
    bool flag=false;

    Node(){
        for(int i=0;i<26;i++){
            links[i]=nullptr;
        }
    }
    bool containsKey(char ch){
        return links[ch-'a'];
    }

    Node* get (char ch){
        return links[ch-'a'];
    }

    void put(char ch, Node*node){
        links[ch-'a']=node;
    }
    bool isEnd(){
        return flag;
    }
    void setEnd(){
        flag=true;
    }
};

class Solution {
    private: Node*root;
    public:
    Solution(){
        root=new Node();
    }
    public:
    void insert(string word){
        Node*node=root;

        for(int i=0;i<word.length();i++){
            if(!node->containsKey(word[i])){
                node->put(word[i],new Node());
            }
            node=node->get(word[i]);
        }
        node->setEnd();
    }
    public:
    bool checkIfPrefixExists(string word){
         Node*node=root;

        for(int i=0;i<word.length();i++){
            if(node->containsKey(word[i])){
                node=node->get(word[i]);

                if(node->isEnd()==false)return false;
            }

            else return false;
            
        }
        return true;
    }
    string completeString(vector<string>& nums) {
        
        for(auto &it:nums){
            insert(it);
        }

        string longest="";
        for(auto &it:nums){
           if(checkIfPrefixExists(it)){
            if(it.length()>longest.length()){
                longest=it;
            }
            else if(it.length()==longest.length() && it<longest){
                longest=it;
            }
           }
        }
        if(longest=="")return "None";
        return longest;

    }
};

int main() {
    int n;
    cout << "Enter number of words: ";
    cin >> n;

    vector<string> nums(n);
    cout << "Enter the words (lowercase English letters): ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    string result = sol.completeString(nums);
    cout << "Output: " << result << endl;

    return 0;
}