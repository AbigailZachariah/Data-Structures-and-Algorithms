#include <bits/stdc++.h>
using namespace std;

struct Node{
    Node*links[26];

    Node(){
        for(int i=0;i<26;i++){
            links[i]=nullptr;
        }
    }
    
    bool containKey(char ch){
        return links[ch-'a'];
    }
    void put (char ch,Node*node){
        links[ch-'a']=node;
    }
    Node* get(char ch){
        return links[ch-'a'];
    }
};

class Solution{	
	public:
		int countDistinctSubstring(string s){
            int cnt=0;
            Node*root=new Node();
            for(int i=0;i<s.size();i++){
                Node*node=root;
                for(int j=i;j<s.size();j++){
                    if(!node->containKey(s[j])){
                        cnt++;
                        node->put(s[j],new Node());
                    }
                    node=node->get(s[j]);

                }
            }
            return cnt+1;
		}
};

int main() {
    Solution sol;

    string s1;
    cout<<"Enter String:";
    cin>>s1;
    cout << "Input:"<< s1 << "-> Output: " << sol.countDistinctSubstring(s1) << "\n";
    return 0;
}