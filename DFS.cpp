#include<iostream>
#include<fstream>

using namespace std;

const int MAX = 100;
int n;
int a[MAX][MAX];
int visited[MAX];

void DFS(int u, ofstream &fout){
    visited[u] = 1;
    fout << u << " ";

    for(int i = 1; i <= n ; i++){
        if(a[u][i] == 1 && visited[i] == 0){
            DFS(i, fout);
        }
    }
}

int main(){
    ifstream fin("input2.txt");
    ofstream fout("output7.txt");

    fin >> n;
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1; j <= n; j++){
            fin >> a[i][j];
        }
    }

    int u;
    fin >> u;

    fout << "DFS: ";
    DFS(u,fout);
}
