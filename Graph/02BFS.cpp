// BFS => Breadth First Search
// travel to immidiate neighbors first

#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;

class Graph
{
  int V;
  list<int> *l; // int *arr

public:
  Graph(int V)
  {
    this->V = V;
    l = new list<int>[V];
    // arr = new int[v]
  }

  void addEdge(int u, int v)
  {
    l[u].push_back(v);
    l[v].push_back(u);
  }

  // BFS Traversal of Graph
  void bfs(){
    queue<int> Q;
    vector<bool> vis(V, false);

    Q.push(0);
    vis[0] = true;

    while(Q.size() > 0){
      int u = Q.front();
      Q.pop();

      cout << u << " ";

      for(int v : l[u]){ // v -> immediate neighbor of u
        if(!vis[v]){
          vis[v] = true;
          Q.push(v);
        }
      }

      cout << endl;
    }

  }


};

int main ()
{
  Graph g(5);

  g.addEdge(0, 1);
  g.addEdge(1, 2);
  g.addEdge(1, 3);
  g.addEdge(2, 3);
  g.addEdge(2, 4);

  g.bfs();

  return 0;
}

// Time Complexity of BFS is O(V + E) where V is the number of vertices and E is the number of edges in the graph.