#include <bits/stdc++.h>
#define int long long
using namespace std;
int read(){
    int x = 0, fh = 1;
    char ch = getchar_unlocked();
    for(; !isdigit(ch); ch = getchar_unlocked()) if(ch == '-') fh = -1;
    for(; isdigit(ch); ch = getchar_unlocked()) x = (x << 3) + (x << 1) + (ch - '0');
    return x * fh;
}
const int N = 8e3 + 5;
int n, m, dep[N], val[N];
vector <int> g[N], son[N];
void dfs(int u, int fu){
    dep[u] = dep[fu] + 1;
    for(int v : g[u]){
        if(v == fu) continue;
        dfs(v, u);
        son[u].push_back(v);
    }
    if(son[u].size()){
        int maxx = -1;
        for(int i : son[u]){
            maxx = max(maxx, val[i]);
        }
        val[u] = maxx + 1;
    }else{
        val[u] = son[fu].size();
    }
    return ;
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T = read();
    while(T--){
        n = read(), m = read();
        for(int i = 1; i <= n; i++){
            g[i].clear(), son[i].clear();
        }
        for(int i = 2; i <= n; i++){
            int p = read();
            g[p].push_back(i);
            g[i].push_back(p);
        }
        dep[0] = -1;
        dfs(1, 0);
        int ans = 0;
        for(int i = 1; i <= n; i++){
            if(son[i].size()){
                ans += val[i] + 1;
            }else if(val[i] == 0) ans++;
        }
        printf("%lld\n", ans);
    }
    return 0;
}
/*
不会
感觉有点树链剖分的感觉
但是我不会
而且可能我感觉错了
*/

/*
最后的战役
在文化课中我们寻找遮蔽的机房
体育音乐美术课被冲了重新上就好
可是我那些被落下的语文和英语
却就连，120都上不了
在考场上想起曾经学过的算法
和那些无所事事一整个夏天的年少
我放下键盘开始回忆做过去年的真题
而思路，一直都想不出来
敲键盘的声音在耳边不断被温习
这题面中充满了敌意
正解想不出来你坚持要
我打暴力
我怎么能放弃
哦～～
*/