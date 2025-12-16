#include <bits/stdc++.h>
using namespace std;
void read(int &x){
    x = 0;
    int flag = 1;
    char ch = getchar();
    while(ch > '9' || ch < '0'){
        if(ch == '-') flag = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x << 3) + (x << 1) + ch - '0';
        ch = getchar();
    }
    x *= flag;
}
const int maxn = 8e3 + 5;
int n, m;
vector<int> to[maxn];
void init(){
    for(int i = 1; i <= n; i ++) to[i].clear();
}
void solve(){
    read(n), read(m);
    init();
    for(int i = 2, x; i <= n; i ++){
        read(x);
        to[i].push_back(x);
        to[x].push_back(i);
    }
    int len = to[1].size();
    int ans = 0, maxx = 0;
    for(int v : to[1]){
        if(to[v].size() > 1) ans += to[v].size() + 1;
        else ans ++;
        int siz = to[v].size();
        maxx = max(maxx, siz);
    }
    printf("%d\n", ans + maxx + 1);
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    read(T);
    while(T --) solve();
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
