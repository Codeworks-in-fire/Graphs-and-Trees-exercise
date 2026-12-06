#include <bits/stdc++.h>

using namespace std;

struct edge {
    uint16_t a,b;
    char letter;
};

struct p {
    string path;
    uint16_t last, ver;
};


int ispalindrome(const string& s);

int main() {
    int N,M, ans = -1,t1,t2 = 0;
    bool found = false;
    cin >> N >> M;
    vector<edge> graph(M);
    for (int i = 0; i < M; i++) {
        cin >> graph[i].a >> graph[i].b >> graph[i].letter;
    }
    queue<p> paths;
    paths.push({"",10000,1});
    while(!paths.empty() && t2 < 3000000) {
        if (found && paths.front().path.size() > ans) {
            paths.pop();
            continue;
        }
        if (paths.front().ver == N) {
            t1 = ispalindrome(paths.front().path);
            if (t1 > -1 && (!found || t1 < ans)) {
                ans = t1;
                found =true;
                paths.pop();
                continue;
            }
        }
        for(int i = 0; i < M; i ++) {
            if(graph[i].a == paths.front().ver) {
                paths.push({paths.front().path + graph[i].letter,i,graph[i].b});
            }
            if(graph[i].b == paths.front().ver) {
                paths.push({paths.front().path + graph[i].letter,i,graph[i].a});
            }
        }
        paths.pop();
        t2 ++;
    }
    cout << ans;

}

int ispalindrome(const string& s) {
    int count = 0;
    for (int it = 0; it < s.size()/2; it ++ ) {
        if (s[it] != s[s.size()-it-1]) {
            return -1;
        }
    }
    
    
    return s.size();
}