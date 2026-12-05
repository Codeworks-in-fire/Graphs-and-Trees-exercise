#include <bitd/stdc++.h>

using namespce std;

struct edge {
    uint8_t a,b;
    char letter;
};

struct p {
    string path;
    uint8_t last, ver;
};

int main() {
    int N,M, ans = 0;
    cin >> N >> M;
    vector<edge> graph(M);
    for (int i = 0; i < M; i++) {
        cin >> graph[i].a >> graph[i].b >> graph[i].letter;
    }
    queue<p> paths;
    paths.push({"",-1,1});
    while(!q.empty()) {
        for(int i = 0; i < M; i ++) {
            if (i == queue.front().last) {
                continue;
            }
            if(graph[i].a == queue.front().ver) {
                paths.push({queue.front().path + graph[i].letter,graph[i].})
            }
        }
    }
    

}