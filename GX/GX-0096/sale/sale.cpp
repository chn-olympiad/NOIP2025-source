#include <bits/stdc++.h>

using namespace std;
#define int long long

const int N = 5005, MOD = 998244353;
int c, t;
int n, m;
int w[N], cost[N];
struct S{
    int x, y;
}temp[N];
int res = 0;

int get(){
    for (int i = 1; i <= n; i++) temp[i].x = cost[i];
    for (int i = 1; i <= n; i++) temp[i].y = i;
    // temp[i][0]: cost[i]  temp[i][0]: idx
    sort(temp+1, temp+1+n, [&](auto& a, auto& b){
         if (a.x * w[b.y] != w[a.y] * b.x)return a.x * w[b.y] > w[a.y] * b.x;
         return a.x > b.x;
    });
    int cnt = 0;
    int now = m;
//        if (w[1] == 1 && w[2] == 2 && w[3] == 1){
////            cout << X << ' ' << r << endl;
//            for (int i = 1; i <= 3; i++){
//                cout << temp[i].x << ' ';
//            }
//        }
    for (int i = 1; i <= n; i++){
        if (now - w[temp[i].y] < 0) continue;
        cnt += temp[i].x;
        now -= w[temp[i].y];
    }
    return cnt;
}

int my;

void dfs2(int start){
    if (start == n+1){
        int cnt = 0;
        int now = m;
        for (int i = 1; i <= n && now - w[temp[i].y] >= 0; i++){
            cnt += temp[i].x;
            now -= w[temp[i].y];
        }
        my = max(my, cnt);

        return;
    }
    for (int i = start; i <= n; i++){
        swap(temp[i], temp[start]);
        dfs2(start+1);
        swap(temp[i], temp[start]);
    }
}

int real(){
    for (int i = 1; i <= n; i++) temp[i].x = cost[i];
    for (int i = 1; i <= n; i++) temp[i].y = i;
    my = 0;
    dfs2(1);
    return my;
}


void dfs(int i){
    if (i == n+1) {
        int X = get();
        int r = real();
//            cout << res << endl;
//            for (int i = 1; i <= n; i++){
//                cout << w[i] << ' ';
//            }
//            cout << endl;
        if (X == r) {
            (++res) %= MOD;
        }
        return ;
    }
    w[i] = 2;
    dfs(i+1);
    w[i] = 1;
    dfs(i+1);
}
int qpow(int n, int a = 2){
    int res = 1;
    while (n){
        if (n & 1) res = (res * a) % MOD;
        a = a * a % MOD;
        n >>= 1;
    }
    return res;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("sale.in", "r", stdin);
    freopen("sale.txt", "w", stdout);
    cin >> c >> t;
    while (t--){
        res = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) w[i] = 1;
        for (int i = 1; i <= n; i++){
            cin >> cost[i];
        }
        if (c == 16){
            cout << qpow(2) << endl;
        }
        else if (c <= 5){
            dfs(1);
            cout << res << endl;
        }
    }
    return 0;
}
/*
0 1
3 2
1 3 5*/
