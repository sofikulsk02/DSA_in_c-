#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>>edges={{0,1},{0,2},{1,2},{2,3},{3,4}};
    int n=edges.size();
    unordered_map<int,vector<int>>graph;
    for(int i=0;i<n;i++){
        int a=edges[i][0];
        int b=edges[i][1];
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    cout<<"test";
}