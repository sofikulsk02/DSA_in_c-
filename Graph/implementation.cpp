#include<iostream>
#include<vector>
#include<list>
#include<unordered_map>
#include<queue>
using namespace std;
vector<list<int>>graph;
void addEdge(int src,int des,bool bi_dir=true){
    graph[src].push_back(des);
    if(bi_dir) graph[des].push_back(src);
}
void printGraph(){
    for(int i=0;i<graph.size();i++){
        cout<<i<<" ";
        for(auto ele:graph[i]){
            cout<<ele<<" ";
        }
    }
}
int main(){
    int e,v;
    cin>>e>>v;
    graph.resize(v,list<int>());
    while(e--){
        int s,d;
        cin>>s>>d;
        addEdge(s,d);
    }
    printGraph();
}