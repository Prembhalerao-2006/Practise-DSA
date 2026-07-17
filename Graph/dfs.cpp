#include<iostream>
#include<vector>
#include<list>
using namespace std;

void dfs(vector<vector<int>>&adj, vector<bool>&v,int src){
    
    v[src]= true;
    cout<< src << " ";
    
    for(int x: adj[src]){
        if(!v[x]){
            dfs(adj, v, x);
        }
    }
}

int main(){
    int n = 5;
    
    vector<vector<int>>adj(n);
    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(0);
    adj[1].push_back(3);
    adj[1].push_back(4);
    adj[2].push_back(0);
    adj[3].push_back(1);
    adj[4].push_back(1);
    
    vector<bool>v(n, false);
    
    cout << "DFS Traversal: ";
    // Start DFS from node 0
    dfs(adj, v, 0);
    
    return 0;
}