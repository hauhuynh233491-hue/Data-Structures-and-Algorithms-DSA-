#include<bits/stdc++.h>
#include<fstream>
#include<queue>

using namespace std;

const int MAX = 105;
int a[MAX][MAX];
int visited[MAX];
int n;

void BFS(int u, ofstream &fout){
    queue<int> q;
    
    visited[u] = 1;
    q.push(u);

    while(!q.empty()){
        int x = q.front();
        q.pop();
        fout << x << " ";

        for(int v = 1; v <= n; v++){
            if(a[x][v] == 1 && visited[v]== 0){
                visited[v] = 1;
                q.push(v);
            }
        }
    }
}

int main(){

    ifstream fin("input2.txt");
    ofstream fout("output6.txt");
    int u;

    fin >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            fin >> a[i][j];
        }
    }
    fin >> u;

    fout << "Thu Tu Duyet BFS: ";
    BFS(u,fout);

    fin.close();
    fout.close();

    return 0;
}