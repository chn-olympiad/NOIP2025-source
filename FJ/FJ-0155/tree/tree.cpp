#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gets() {
    int input = getchar();
    ll ret = 0, neg = 1;
    while(input < '0' || input > '9') {
        if(input == '-') {
            neg = -1;
        }
        input = getchar();
    }
    while(input >= '0' && input <= '9') {
        ret = input - '0' + ret * 10;
        input = getchar();
    }
    return ret * neg;
}
void puts(ll output) {
    if(output < 0) {
        putchar('-');
        output = - output;
    }
    if(output > 9) {
        puts(output / 10);
    }
    putchar(char(output % 10 + '0'));
}
const int N = 8e4 + 1, M = 8e4;
// class SegTree {
//     public:
//     bitset<N << 2> d, ls, rs;
//     int cnt, root;
//     void add(int x, int &node, int s = 1, int t = M) {
//         if(!node) {
//             node = ++ cnt;
//         }
//         if(s == t) {
//             d.set(node, 1);
//             return;
//         }
//         int m = (s + t) >> 1;
//         if(x <= m) add(x, ls[node], s, m);
//         else add(x, rs[node], m + 1, t);
//         d.set(d[ls[node]] & d[rs[node]]);
//     }
//     int query(int node, int s, int t) {
//         if(!node || s == t) {
//             if(d[node]) return s;
//             return s - 1;
//         }
//         if(d[node]) {
//             return t;
//         }
//         int m = (s + t) >> 1;
//         if(d[ls[node]]) {
//             return query(rs[node], s, m);
//         } else {
//             return query(ls[node], m + 1, t);
//         }
//     }
// }
// mt19937 rd(time(0));
vector<int> fa(N + 1), e[N];
ll f[N][2];
int n, m, t;
void dfs(int u) {
    // cout << "dfs " << u << '\n';    
    ll mex = 0;
    priority_queue<ll, vector<ll>, greater<ll>> q;
    for(int v : e[u]) {
        if(v == fa[u]) continue;
        dfs(v);
        q.push(f[v][1]);
        f[u][0] += f[v][0];
    }
    while(!q.empty()) {
        ll nw = q.top();
        q.pop();
        if(nw < mex) continue;
        else if(nw == mex) mex ++;
        else break;
    }
    f[u][0] += mex + 1;
    f[u][1] = mex;
}
// void cal(int u) {
//     ll mex = 0;
//     priority_queue<ll, vector<ll>, greater<ll>> q;
//     for(int v : e[u]) {
//         if(v == fa[u]) continue;
//         dfs(v);
//         q.push(f[v][1]);
//         f[u][0] += f[v][0];
//     }
//     while(!q.empty()) {
//         ll nw = q.top();
//         q.pop();
//         if(nw < mex) continue;
//         else if(nw == mex) mex ++;
//         else break;
//     }
//     f[u][0] += mex + 1;
//     f[u][1] = (ll)rd % (n + 1);
// }
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    // ios::sync_with_stdio(false);
    // cin.tie(0);
    // cout.tie(0);
    t = (int)gets();
    while(t --) {
        n = (int)gets(), m = (int)gets();
        for(int i = 1; i <= n; i ++) {
            e[i].clear();
            f[i][0] = f[i][1] = 0;
        }
        for(int i = 2; i <= n; i ++) {
            fa[i] = (int)gets();
            e[i].emplace_back(fa[i]);
            e[fa[i]].emplace_back(i);
        }
        dfs(1);
        puts(f[1][0]);
        putchar('\n');
    }
    return 0;
}
//g++ -g tree.cpp -o tree -std=c++14 -O2 -Wall -Wextra -Wconversion -Wshadow -fsanitize=address,undefined
