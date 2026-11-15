#include<iostream>
#include<list>
#include<vector>
using namespace std;
vector<list<int>>graph;
void add_edge(int src,int des,bool bi_dir=true){
     graph[src].push_back(des);
     if(bi_dir) graph[des].push_back(src);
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
  display();
}


// 8 7
// 0 1
// 0 2
// 1 5
// 2 5
// 2 3
// 3 6
// 6 7