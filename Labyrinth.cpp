#include <bits/stdc++.h>
using namespace std;



int main() {
    int n, m;
    pair<int,int> A, B;
    cin >> n >> m;
    char maze[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j ++){
            cin >> maze[i];
            if (maze[i][j] == '.' || maze[i][j] == '#') {

            } else if (maze[i][j] == 'A') {
                A = {i,j};
            } else if (maze[i][j]=='B') {
                B = {i,j};
            }
        }
    }   

    
    

}
