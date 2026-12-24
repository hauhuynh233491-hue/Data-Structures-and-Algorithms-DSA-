#include<bits/stdc++.h>
#include<fstream>

using namespace std;

int n;
int parent[100];
int visited[100];
int a[100][100];
int d[100];
const int INF = 1e9;

void Prim(int u, ofstream &fout){
    for(int i = 1; i <= n; i++){
        parent[i]= -1;
        visited[i]= 0;
        d[i]= INF;
    }

    d[u] = 0;
    int tong = 0;
    int dem = 0;

    for(int i = 1; i <= n; i++){
        int min = INF;
        int v = -1;

        for(int j = 1; j <=n ; j++){
            if(visited[j]==0 && d[j] < min){
                min = d[j];
                v = j;
            }
        }
        if(v == -1){
            break;
        }
        visited[v]= 1;

        if(parent[v] != -1){
            fout << parent[v] << " - " << v << " : " << d[v] << endl;
            tong += d[v];
            dem++;
        }

        for(int j = 1; j <= n; j++){
            if(a[v][j]!= 0 && visited[j] == 0 && a[v][j] < d[j]){
                d[j] = a[v][j];
                parent[j] = v;
            }
        }
    }
    if(dem != n -1){
    fout << "Do Thi Khong Lien Thong";
    }
    else{
    fout << "Do Thi Lien Thong, Tong Trong So Cua Cay Khung Nho Nhat La: " << tong;
    }
}


int main(){
    ifstream fin("input3.txt");
    ofstream fout("output-Prim.txt");
    
    int u;
    fin >> n;
    for(int i = 1; i <= n ; i++){
        for(int j = 1; j <= n; j++){
            fin >> a[i][j];
        }
    }
    fin >> u;
    
    fout << "Thuat Toan Prim: " << endl;
    Prim(u,fout);

    fin.close();
    fout.close();

    return 0;

}