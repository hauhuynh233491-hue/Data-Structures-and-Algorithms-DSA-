#include<bits/stdc++.h>
#include<fstream>

using namespace std;

int n;
const int INF = 1e9;
int d[100];
int a[100][100];
int parent[100];

void BellmanFord(int u, ofstream &fout){
    for(int i = 1; i <= n; i++){
        d[i] = INF;
        parent[i] = -1;
    }
    
    d[u] = 0;

    for(int k = 1; k < n -1 ; k++){
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                if(a[i][j] != 0 && d[i] + a[i][j] < d[j]){
                    d[j] = d[i] + a[i][j];
                    parent[j] = i;
                }
            }
        }
    }
    
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            if(a[i][j] != 0 && d[i] + a[i][j] < d[j]){
                fout << "Do Thi Khong Am";
                return;
            }
        }
    }

    for(int i = 1; i <= n; i++){
        fout << "Tu Dinh " << u << " Den Dinh " << i << endl;
        if(d[i] == INF ){
            fout << "Khong Di Den";
        }

        else{
            fout << "Khoang Cach: " << d[i] << endl;

            int duongdi[100];
            int dem = 0;
            int x = i;

            while( x != -1){
                duongdi[dem] = x;
                dem++;
                x = parent[x]; 
            }
            fout << "Duong Di: ";
            for(int j = dem - 1; j >= 0; j--){
                fout << duongdi[j];
                if(j > 0){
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
    ofstream fout("output-BellmanFord.txt");

    int u;
    fin >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            fin >> a[i][j];
        }
    }
    fin >> u;
    BellmanFord(u,fout);

    fin.close();
    fout.close();

    return 0;
}