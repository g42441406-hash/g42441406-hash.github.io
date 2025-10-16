#include<iostream>
#include<vector>
#include<list>
using namespace std;

class graph {
    int v;
    list<int> *l;

public:
    graph(int v){
        this->v = v;
        l = new list<int> [v];
    }

    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }
    
    void printAdjlst(){
        for(int i=0;i<v;i++){
            cout<< i << " -> ";
            for(int node : l[i]){
                cout<< node <<" ";
            }
            cout<<endl;
        }
    }
};
int main(){
    graph g(5);
    
    g.addEdge(0, 1);
    g.addEdge(0, 4);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(3, 4);
    g.printAdjlst();

}