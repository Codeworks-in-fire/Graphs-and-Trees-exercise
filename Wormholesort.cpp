#include <bits/stdc++.h>

using namespace std;

struct wormhole {
    int wid;
    uint16_t a,b;
};

int main() {
    freopen("wormsort.in", "r", stdin);
    freopen("wormsort.out", "w", stdout);
    int N,M;
    cin >> N >> M;
    vector<uint16_t> cows(N);
    vector<wormhole> worms(M);
    int mini = 1000000000,curr;
    bool x = true;
    for (int i = 0; i < N; i ++) {
        cin >> cows[i];
        cows[i] -- ;
        if (x && cows[i] != i) {
            x = false;
        }
    }
    for (int i = 0; i < M; i ++) {
        cin >> worms[i].a >> worms[i].b >> worms[i].wid ;
        worms[i].a --;
        worms[i].b --;
    }
    if (x) {
        cout << -1;
    } else {
        vector<int> visited(N);
        int temp1;
        queue<pair<int,int>> active;
        for (int i = 0; i < N; i ++) {
            if(cows[i] == i) {
                continue;
            }
            fill(visited.begin(),visited.end(),0);
            active.push({cows[i],1000000000});
            curr = 0;
            while (!active.empty()) {
                temp1 = active.front().first;
                for (int j = 0; j < M; j++) {
                    if (worms[j].a == temp1 ) {
                        if (worms[j].b == i && curr < min(active.front().second,worms[j].wid)) {
                            curr = min(active.front().second,worms[j].wid);
                        }else if(visited[worms[j].b] < min(active.front().second,worms[j].wid)) {
                            active.push({worms[j].b,min(active.front().second,worms[j].wid)});
                            visited[worms[j].b] = min(active.front().second,worms[j].wid);
                        }
                    } else if (worms[j].b == temp1 ) {
                        if (worms[j].a== i && curr < min(active.front().second,worms[j].wid)) {
                            curr = min(active.front().second,worms[j].wid);
                        }else if(visited[worms[j].a] < min(active.front().second,worms[j].wid)) {
                            active.push({worms[j].a,min(active.front().second,worms[j].wid)});
                            visited[worms[j].a] = min(active.front().second,worms[j].wid);
                        }
                    }
                }
                active.pop();
                if (curr > mini) {
                    break;
                }
            }
            if (curr < mini) {
                mini = curr;
            }
            active = {};


        }
        cout << mini << endl;




    }



}