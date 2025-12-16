#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int s = 0, w = 1;
    char ch = getchar();
    for(; ch < '0' || ch > '9'; w *= ch == '-' ? -1 : 1, ch = getchar());
    for(; ch >= '0' && ch <= '9'; s = s * 10 + ch - '0', ch = getchar());
    return s * w;
}
const int INF = 5e9 + 5;
const int MAXN = 50005;
const int MAXQ = 50;
int N, Q, a[MAXN], f[MAXQ][MAXN], pre[MAXN];
struct Query{
    int l, r, id;
} q[1050];
void calc(int len, int* res){
    deque<pair<int, int>> dq;
    for(int i = 1, tmp; i <= N; i++){
        tmp = pre[min(i + len - 1, N)] - pre[i - 1];
        while(!dq.empty() && i - dq.front().second >= len) dq.pop_front();
        while(!dq.empty() && dq.back().first <= tmp) dq.pop_back();
        dq.push_back(make_pair(tmp, i));
        res[i] = dq.front().first;
    }

}
signed Subtask1(){
    int res = 0;
    for(int i = 1; i <= Q; i++){
        for(int j = 1; j <= N; j++){

        }
    }
    return 0;
}
signed Subtask2(){
    for(int i = 1; i <= min(N, 32ll); i++){
        calc(i, f[i]);
    }
    // for(int i = 1; i <= N; i++){
    //     for(int j = 1; j <= N; j++){
    //         cout << f[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    for(int i = 1, res = 0; i <= Q; i++){
        res = 0;
        // cout << q[i].l << " " << q[i].r << endl;
        for(int j = 1, ki; j <= N; j++){
            ki = -INF;
            for(int k = q[i].l; k <= q[i].r; k++){
                ki = max(ki, f[k][j]);
            }
            // cout << ki << ",";
            res ^= (j * ki);
        }
        cout << res << endl;
    }
    return 0;
}
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    N = read();
    for(int i = 1; i <= N; i++) a[i] = read(), pre[i] = pre[i - 1] + a[i];
    Q = read();
    bool flag = true;
    for(int i = 1; i <= Q; i++){
        q[i].l = read(), q[i].r = read(), q[i].id = i;
        if(q[i].r > 32) flag = false;
    }
    // if(N <= 3000){
    //     return Subtask1();
    // }
    if(flag){
        return Subtask2();
    }
    return 0;
}
/*
4
2 4 -5 1
*/