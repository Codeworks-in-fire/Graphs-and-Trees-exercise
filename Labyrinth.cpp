#include <bits/stdc++.h>
using namespace std;



int main() {
    int n, m,temp;
    pair<int,int> A, B,curr;
    cin >> n >> m;
    vector<vector<char>> maze(n);
    vector<vector<bool>> seen(n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j ++){
            maze[i].push_back(' ');
            cin >> maze[i][j];
            if (maze[i][j] == '.' || maze[i][j] == '#') {

            } else if (maze[i][j] == 'A') {
                A = {i,j};
            } else if (maze[i][j]=='B') {
                B = {i,j};
            }
            seen[i].push_back(false);
        }
        
    }   
    int i,j;
    queue<pair<int,int>> active = {A};
    outer:
    while (!active.empty()) {
        temp = active.size();
        for (int k = 0; k < temp; k++ ) {
            curr = active.front();
            i = curr.first;
            j = curr.second;
            if ({i,j+1} == B || {i,j-1} == B || {i-1,j} == B|| {i+1,j} == B) {
                
                break outer;
            }
            if (maze[i][j-1]!= '#' && !seen[i][j-1]) {
                seen[i][j-1] = true;
                active.push({i,j-1});
            }
            if (maze[i+1][j]!= '#' && !seen[i+1][j]) {
                seen[i+1][j] = true;
                active.push({i+1,j});
            }
            if (maze[i][j+1]!= '#' && !seen[i][j+1]) {
                seen[i][j+1] = true;
                active.push({i,j+1});
            }
            if (maze[i-1][j]!= '#' && !seen[i-1][j] ) {
                seen[i-1][j] = true;
                active.push({i-1,j});
            }
            q.pop();
        }
    }
    


    
    

}
