#include <bits/stdc++.h>
using namespace std;
const int SIZE = 8008;
int t;
int n, m;
int fa[SIZE], siz[SIZE], dep[SIZE];
int target;
int w[SIZE], s[SIZE];
vector <int> son[SIZE];
void calcsize(int x){
    for (int i = 0; i < son[x].size(); i ++){
        int y = son[x][i];
        dep[y] = dep[x] + 1;
        calcsize(y);
        siz[x] += siz[y];
    }
}
void prework(){
    for (int i = 1; i <= n; i ++) son[fa[i]].push_back(i);
    for (int i = 1; i <= n; i ++) siz[i] = 1;
    calcsize(1);
}
int findtgt(int x){
    if (!son[x].size()) return x;
    int dir, maxsize = 0;
    for (int i = 0; i < son[x].size(); i ++){
        int y = son[x][i];
        if (siz[y] > maxsize) maxsize = siz[y], dir = y;
    }
    return findtgt(dir);
}
int dist(int x, int y){
    return dep[x] - dep[y] + 1;
}
int calcw(int x, int cnt, int ed){
    w[x] = cnt ++;
    for (int i = 0; i < son[x].size(); i ++){
        int y = son[x][i];
        if (!w[y]){
            if (!son[y].size()){
                w[y] = cnt ++;
                if (!w[y]) s[y] = 1;
                else s[y] = 0;
            }else {
                int tgt = findtgt(y);
                int sum = calcw(tgt, 0, y);
                if (sum > dist(ed, x) * siz[y]) s[x] += sum;
                else w[x] += siz[y];
            }
        }
        s[x] += s[y];
    }
    s[x] += w[x] + 1;
    cnt = w[x] + 1;
    if (x == ed) return s[x];
    return calcw(fa[x], cnt, ed);
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cin >> t;
    while (t --){
        cin >> n >> m;
        for (int i = 2; i <= n; i ++) cin >> fa[i];
        for (int i = 1; i <= n; i ++) son[i].clear();
        memset(s, 0, sizeof s);
        prework();
        target = findtgt(1);
        cout << calcw(target, 1, 0) << '\n';
    }
    return 0;
}