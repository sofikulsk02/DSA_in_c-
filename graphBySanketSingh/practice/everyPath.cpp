#include<bits/stdc++.h>
using namespace std;
vector<list<int>>graph;
vector<int>vis;
void add_edge(int src,int des,bool bi_dir=true){
    graph[src].push_back(des);
    if(bi_dir) graph[des].push_back(src);
}
bool dfs(int curr,int des){
    vis[curr]=1;
     for(auto ele:graph[curr]){
        if(vis[ele]!=1){
            ans.push_back(ele);
            int res=dfs(ele,des);
            if(res)
        }
     }
}
vector<vector<int>> everyPath (int src,int des){
        
}
void display(){
    for(int i=0;i<graph.size();i++){
        cout<<i<<"->";
        for(auto ele:graph[i]){
            cout<<ele<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int v,e;
    cin>>v>>e;
    graph.resize(v,list<int>());
    while(e--){
        int s,d;
        cin>>s>>d;
        add_edge(s,d);
    }
    int x,y;
    cin>>x>>y;
    everyPath(x,y);
}