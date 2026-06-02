#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<int> bfs(vector<vector<int>>& adj){

    int n = adj.size();

    vector<bool> v(n, false);

    queue<int> q;

    vector<int> ans;

    int src = 0;

    v[src] = true;
    q.push(src);

    while(!q.empty()){

        int curr = q.front();
        q.pop();

        ans.push_back(curr);

        for(int x : adj[curr]){

            if(!v[x]){

                v[x] = true;
                q.push(x);
            }
        }
    }

    return ans;
}

int main(){

    vector<vector<int>> adj(4);

    adj[0] = {1,2};
    adj[1] = {0,2};
    adj[2] = {0,1,3};
    adj[3] = {2};

    vector<int> res = bfs(adj);

    for(int i : res){

        cout << i << " ";
    }

    return 0;
}