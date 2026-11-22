#include<bits/stdc++.h>
using namespace std;
vector<list<int>>graph;
vector<int>vis;
void add_edge(int src,int des,bool bi_dir=true){
    graph[src].push_back(des);
    if(bi_dir) graph[des].push_back(src);
}
bool isPath(int curr,int des){
    if(curr==des) return true;
    vis[curr]=1;
    for(auto ele:graph[curr]){
        if(vis[ele]!=1){
            bool res=isPath(ele,des);
            if(res) return true;
        }
    }
    return false;
}
int main(){
    int v,e;
    cin>>v,e;
    graph.resize(v,list<int>());
    vis.clear();
    vis.resize(v,0);
    while(e--){
        int s,d;
        cin>>s>>d;
        add_edge(s,d);
    }
    int x,y;
    cin>>x>>y;
    cout<<isPath(x,y);
}