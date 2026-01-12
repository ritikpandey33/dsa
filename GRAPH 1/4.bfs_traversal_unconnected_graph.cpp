#include<iostream>
#include<unordered_map>
#include<list>
#include<queue>
using namespace std;

template <typename T>
class Graph{
public:
    unordered_map<T, list<pair<T,T>>> adjList;

    void addEdge(T u, T v, T wt, bool direction){
        // direction = 0 -> undirected graph
        // direction = 1 -> directed graph

        if(direction==1){
            adjList[u].push_back({v,wt});
        }
        else{
            adjList[u].push_back({v,wt});
            adjList[v].push_back({u,wt});
        }
        //printAdjList();
        //cout<<endl;
    }
    
    void printAdjList(){
        for(auto i:adjList){
            cout<<i.first<< " :{";
            for(pair<T,T> p: i.second){
                cout<<"{"<<p.first <<", "<< p.second<<"}, ";
            }
            cout<<"}"<<endl;
        }
    }

    void bfsTraversal(T src, unordered_map<T, bool>& vis){

        

        queue<T>q;

        //initial state
        q.push(src);
        vis[src] = true;

        while(!q.empty()){
            T frontNode = q.front();
            cout<<frontNode<<" ";
            q.pop();

            // go to neighbor
            for(auto nbr:adjList[frontNode]){
                T nbrData = nbr.first;

                if(!vis[nbrData]){
                    q.push(nbrData);
                    vis[nbrData] = true;
                }
            }
        }
    }
};


int main(){
    Graph<char> g;
    // g.addEdge(0,1,5,1);
    // g.addEdge(1,2,10,1);
    // g.addEdge(1,3,20,1);
    // g.addEdge(2,3,50,1);

    g.addEdge('a','b', 5,0);
    g.addEdge('b','c', 10,0);

    g.addEdge('d','e',20,0);

    g.addEdge('f','f',50,0);

    unordered_map<char, bool> vis;
    for(char node='a';node<='f';node++){
        if(!vis[node]){
            g.bfsTraversal(node,vis);
        }
    }

    return 0;
}
    