#include<bits/stdc++.h>
#include<fstream>

using namespace std;

int n;
const int INF = 1e9;
int parent[100];
int d[100];
int a[100][100];
int visited[100];

int thutu[100];
int demthutu = 0;

void Dijikstra(int u, ofstream &fout){
    for(int i = 1; i <= n; i++){
        parent[i] = -1;
        d[i] = INF;
        visited[i] = 0;
    }

    d[u] = 0;

    for(int i = 1; i <= n; i++){
        int min = INF;
        int v = -1;

        for(int j = 1; j <= n; j++){
            if(d[j] < min && visited[j] == 0){
                min = d[j];
                v = j;
            }
        }

        if(v == -1){
            break;
        }

        visited[v] = 1;

        thutu[demthutu] = v;
        demthutu++;

        for(int j = 1; j <= n; j++){
            if(visited[j] == 0 && a[v][j] != 0 && a[v][j] + d[v] < d[j]){
                d[j] = d[v] + a[v][j];
                parent[j] = v;
            }
        }
    }
    fout << "Thu Tu Cac Dinh Duoc Duyet: ";
    for(int i = 0; i < demthutu; i++){
        fout << thutu[i] << " ";
    }
    fout << endl << endl;

    for(int i = 1; i <= n; i++){
        
        fout << "Tu Dinh " << u << " Den Dinh " << i << " : " << endl;
        if(d[i] == INF){
            fout << "Khong Co Duong Di";
        }
        else{
            fout << "Khoang Cach: " << d[i] << endl;

            int x = i;
            int duongdi[100];
            int dem = 0;

            while(x != -1){
                duongdi[dem] = x;
                dem++;
                x = parent[x];
            }
            fout << "Duong Di: ";
            for(int j = dem - 1; j >= 0; j--){
                fout << duongdi[j];
                if( j > 0){
                    fout << " -> ";
                }
            }
            fout << endl;
        }
        fout << endl;
    }
}

int main(){
    ifstream fin("input3.txt");
    ofstream fout("output-Dijikstra.txt");

    int u;
    fin >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            fin >> a[i][j];
        }
    }
    fin >> u;
    Dijikstra(u,fout);

    fin.close();
    fout.close();

    return 0;
}