#include <bits/stdc++.h>

using namespace std;

struct edge {
    uint16_t a,b;
    char letter;
};

struct p {
    string path;
    uint16_t st,la,size;
};



int main() {
    int N,M, ans = -1,t1,t2;
    char t3;
    bool found = false;
    cin >> N >> M;
    vector<arr<int,N>> keep(N);
    vector<int> tempst;
    vector<int> tempnd;
    for (int i = 0; i < M; i++) {
        cin >> t1 >> t2 >> t3;
        keep[t1][t2] = t3;
        keep[t2][t1] = t3;
    }
    queue<p> paths;
    paths.push({"",1,N,0});
    while(!paths.empty() && t2 < 3000000) {
        if (found && paths.front().size > ans) {
            paths.pop();
            continue;
        }
        if (paths.front().st = paths.front().la) {
            if (paths.front().size < ans) {
                ans = paths.front().size;
            }
            paths.pop();
            continue;
        }
        t1 = paths.front().st;
        t2 = paths.front().la;
        for(int i = 0 , i < N; i ++) {
            if (keep[t1][i] > 96 && keep[t1][i] < 123) {
                tempst.push_back(i);
            }
            if (keep[t2][i] > 96 && keep[t2][i] < 123) {
                tempnd.push_back(i);
            }
        }
        con()
        paths.pop();
        t2 ++;
    }
    cout << ans;

}

