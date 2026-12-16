#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
void display(unordered_map<int,vector<int>>&graph,int n){
    for(int i=0;i<n;i++){
        cout<<i<<"->";
        for(auto ele:graph[i]){
            cout<<ele<<" ";
        }
        cout<<endl;

    }
}
int main(){
    vector<vector<int>>edges={{0,1},{1,2},{2,3},{3,4},{2,4}};
    int n=edges.size();
    unordered_map<int,vector<int>>graph;
    for(int i=0;i<n;i++){
        int a=edges[i][0];
        int b=edges[i][1];
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    display(graph,n);
}