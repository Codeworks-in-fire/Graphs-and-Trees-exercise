#include <bits/stdc++.h>
using namespace std;


bool Inbound(const int& a ,const int& b,const int& len,const int& hi) {
    if (a < 0 || a >= len ||b < 0 ||b >=  hi) {
        return false;
    }
    return true;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m,temp,length = 0;
    bool found = false;
    pair<int,int> A, B,curr;
    cin >> n >> m;
    vector<vector<char>> maze(n);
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
        }
        
    }   
    int i,j;
    queue<pair<int,int>> active;
    active.push(A);
    while (!active.empty()) {
        temp = active.size();
        for (int k = 0; k < temp; k++ ) {
            curr = active.front();
            i = curr.first;
            j = curr.second;
            if (Inbound(i,j-1,n,m) && (maze[i][j-1] == '.' || maze[i][j-1] == 'B')) {
                if (pair<int,int>{i,j-1} == B) {
                    maze[i][j-1] = 'L';
                    found = true;
                    length ++;
                    goto outer;
                }
                active.push({i,j-1});
                maze[i][j-1] = 'L';
            }
            if (Inbound(i+1,j,n,m) &&  (maze[i+1][j] == '.' || maze[i+1][j] == 'B')) {
                if (pair<int,int>{i+1,j} == B) {
                    maze[i+1][j] = 'D';
                    found = true;
                    length ++;
                    goto outer;
                }
                active.push({i+1,j});
                maze[i+1][j] = 'D';
            }
            if (Inbound(i,j+1,n,m) && ( maze[i][j+1] == '.' || maze[i][j+1] == 'B')) {
                if (pair<int,int>{i,j+1} == B) {
                    maze[i][j+1] = 'R';
                    found = true;
                    length ++;
                    goto outer;
                }
                active.push({i,j+1});
                maze[i][j+1] = 'R';
            }
            if (Inbound(i-1,j,n,m) &&  (maze[i-1][j] == '.' || maze[i-1][j] == 'B' )) {
                if (pair<int,int>{i-1,j} == B) {
                    maze[i-1][j] = 'U';
                    found = true;
                    length ++;
                    goto outer;
                }
                active.push({i-1,j});
                maze[i-1][j] = 'U';
            }
            active.pop();
        }
        length ++;
    }
    outer:
    // backtrack
    curr = B;
    if (found) {
        string s = "";
        while (curr != A) {
            i = curr.first;
            j = curr.second;
            if (maze[i][j] == 'L') {
                curr.second = j + 1;
                s.push_back('L');
            } else if (maze[i][j] == 'U') {
                curr.first = i + 1;
                s.push_back('U');
            } else if (maze[i][j] == 'R') {
                curr.second = j - 1;
                s.push_back('R');
            } else {
                curr.first = i - 1;
                s.push_back('D');
            }
        
           
        }
        reverse(s.begin(),s.end());
        cout << "YES" << endl;
        cout << length << endl;
        cout << s;
             
    } else {
        cout << "NO" << endl;
    }


    
    

}
