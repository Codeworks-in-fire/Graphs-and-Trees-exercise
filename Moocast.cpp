#include <bits/stdc++.h>
using namespace std;



struct cow {
    int x;
    int y;
    int po;
};

bool reach (cow L, cow R) {
    long long dist = pow (L.x - R.x,2) + pow(L.y - R.y,2);
    if (dist  > pow(L.po,2)) {
        return false;
    }
    return true;
}

int main() {
    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);
    int N;
    cin >> N;
    struct cow cows[N];
    int lng = 1, curr = 1;
    for (int i = 0; i < N; i++) {
        cin >> cows[i].x >> cows[i].y >> cows[i].po;
    }
    unordered_map<int,unordered_set<int>> graph;
    for (int i = 0; i < N; i ++) {
        graph[i];
        for (int j = 0; j < N; j++) {
            if(reach(cows[i],cows[j])) {
                graph[i].insert(j);
            }
        }
    }
    int temp = 0;
    queue<int> q;
    for (int i = 0; i < N; i++){
        curr = 0;
        
        bool seen[N] = {false};
        q.push(i);
        while (!q.empty()) {
            temp = q.size();
            for (int j = 0; j < temp; j++ ) {
                for (int d : graph[q.front()]) {
                    if (!seen[d]) {
                        seen[d] = true;
                        q.push(d);
                        curr++;
                    }
                }
                q.pop();
            }
        }
        if (curr > lng) {
            lng = curr;
        }
    }
    cout << lng;
}