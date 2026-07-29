// Introduction

// Graphs -> networks of nodes and edges
// vertex -> node
// vertices -> nodes
// edges -> connections between nodes
// edges weights -> cost of connection between nodes



// Types of Graphs:
// 1. Directed Graphs (DiGraphs) -> edges have a direction unidirectional 
// 2. Undirected Graphs -> edges have no direction . bydirectional

// 1. Undirected and unweighted graph -> edges have no direction and no weight
// 2. Undirected and weighted graph -> edges have no direction but have weight
// 3. Directed and unweighted graph -> edges have direction but no weight
// 4. Directed and weighted graph -> edges have direction and weight


// 1. connected graph -> there is a path between every pair of vertices
// 2. disconnected graph -> there is no path between every pair of vertices 


// Adjacency List Representation of Graphs:
// list<int> [v] -> store neighbors of all vertices (V)


#include <iostream>
#include <vector>
#include <list>
using namespace std;

class Graph {
  int V;

  list<int> *l; // int *arr

  public:
    Graph(int V){
      this->V = V;
      l = new list<int>[V];
      // arr = new int[V]
    }

    void addEdge(int u , int v){
      l[u].push_back(v);
      l[v].push_back(u);
    }

    void printAdjList(){
      for (int i = 0; i < V; i++){
        cout << i << " : ";
        for(int neigh : l[i]){
          cout << neigh << " ";
        }
        cout << endl;
      }
    }
};

int main(){
  Graph g(5);

  g.addEdge(0, 1);
  g.addEdge(1, 2);
  g.addEdge(1, 3);
  g.addEdge(2, 3);
  g.addEdge(2, 4);

  g.printAdjList();

  return 0;
}