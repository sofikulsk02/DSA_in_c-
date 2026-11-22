#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;
vector<list<int>>graph;
vector<int>vis;
void add_edge(int src,int des,bool bi_dir=true){
     graph[src].push_back(des);
     if(bi_dir) graph[des].push_back(src);
}
void bfs(int node){
     vis[node]=1;
     queue<int>q;
     q.push(node);
     while(!q.empty()){
        int f=q.front();
        q.pop();
        cout<<f<<" ";
        for(auto ele:graph[f]){
            if(vis[ele]!=1){
                vis[ele]=1;
                q.push(ele);
            }
        }
     }
}
int main(){
    int v,e;
    cin>>v>>e;
    graph.resize(v,list<int>());
    vis.clear();
    vis.resize(v,0);
    while(e--){
        int s,d;
        cin>>s>>d;
        add_edge(s,d);
    }
    bfs(0);
}