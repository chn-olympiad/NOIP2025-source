#include <bits/stdc++.h>
using namespace std;
#define int long long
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
const int maxn = 5005, mod = 998244353;
int n, m, a[maxn], w[maxn];
struct node{
    int id, val, w;
    double aw;
    node(int a = 0, int b = 0, int d = 0, double e = 0): id(a), val(b), w(d), aw(e){}
    friend bool operator < (node e1, node e2){
        if(e1.aw > e2.aw) return true;
        else if(e1.aw == e2.aw){
            if(e1.val > e2.val) return true;
            else if(e1.val == e2.val){
                if(e1.id < e2.id) return true;
                else return false;
            }
            else return false;
        }
        else return false;
    }
} b[maxn];
int qpow(int a, int b){
    int ans = 1;
    while(b){
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
int ans, nex[maxn], all;
void query(int res, int cnt, int tot){
    if(cnt > n) {
        all = max(all, tot);
        return;
    }
    if(res >= b[cnt].w) query(res - b[cnt].w, cnt + 1, tot + b[cnt].val);
    query(res, cnt + 1, tot);
}
void dfs(int cnt){
    if(cnt > n){
        for(int i = 1; i <= n; i ++) b[i] = node(i, a[i], w[i], 1.0 * a[i] / w[i]);
        sort(b + 1, b + n + 1);
        for(int i = n, las = n + 1; i >= 1; i --){
            if(b[i].w == 1) las = i;
            if(b[i].w == 2) nex[i] = las;
        }
        int tmp = m, tot = 0;
        for(int i = 1; i <= n; i ++){
            int w = b[i].w;
            if(tmp >= w) {
                tmp -= w;
                tot += b[i].val;
            }
            if(tmp == 0) break;
        }
        all = 0;
        tmp = m;
        for(int i = 1, las = 0; i <= n; i ++){
            int w = b[i].w;
            if(tmp >= w){
                tmp -= w;
                if(w == 1)las = i;
            }
            else {
                if(nex[i] == n + 1) {
                    if(b[i].val > b[las].val && las) return;
                }
                else {
                    if(b[i].val > b[las].val + b[nex[i]].val && las) return;
                }
            }
            if(tmp == 0) break;
        }
        //query(m, 1, 0);
        //printf("%d - %d\n", tot, all);
        //if(all <= tot){
        ans ++;
        //}
        /*
        //else {
        printf("id = ");
        for(int i = 1; i <= n; i ++) printf("%d -%c", b[i].id, i == n ? '\n' : ' ');
        printf("val = ");
        for(int i = 1; i <= n; i ++) printf("%d%c", a[i], i == n ? '\n' : ' ');
        printf("w = ");
        for(int i = 1; i <= n; i ++) printf("%d%c", w[i], i == n ? '\n' : ' ');
        printf("aw = ");
        for(int i = 1; i <= n; i ++) printf("%.1lf%c", b[i].aw, i == n ? '\n' : ' ');
        printf("nex = ");
        for(int i = 1; i <= n; i ++) printf("%d%c", nex[i], i == n ? '\n' : ' ');
        //printf("sum = ");
        //for(int i = 1; i <= n; i ++) printf("%d%c", sum[a[i]], i == n ? '\n' : ' ');
        cout << endl;
        //}
        */
        return;
    }
    w[cnt] = 1;
    dfs(cnt + 1);
    w[cnt] = 2;
    //sum[a[cnt]] --;
    dfs(cnt + 1);
    //sum[a[cnt]] ++;
}
struct poi{
    int id, val;
    poi(int a = 0, int b = 0): id(a), val(b){}
    friend bool operator < (poi e1, poi e2){ return e1.val == e2.val ? e1.id < e2.id : e1.val > e2.val; }
} two[maxn];
void solve2(){
    //printf(" ----\n");
    for(int i = 1; i <= n; i ++) two[i] = poi(i, a[i]);
    sort(two + 1, two + n + 1);
    for(int i = 1; i <= n; i ++){
        if(two[i].val <= 1.0 * two[1].val / 2) break;
        //printf("%d --\n", i);
        //printf("%d --\n", ans);
        for(int j = i + 1; j <= n; j ++){
            if(two[j].val + two[i].val < two[1].val){
                ans += qpow(2, j - i);
                ans %= mod;
                break;
            }
            if(j == n){
                ans += qpow(2, j - i);
                ans %= mod;
            }
        }
    }
    printf("%lld\n", ans + 1);
}
void solve(){
    read(n), read(m);
    ans = 0;
    for(int i = 1; i <= n; i ++) read(a[i]);

    if(n <= 10){
        dfs(1);
        printf("%lld\n", ans);
        return;
    }

    bool flag = true;
    for(int i = 1; i < n; i ++) if(a[i] ^ a[i + 1]){
        flag = false;
        break;
    }
    if(flag || m == n * 2 - 1) {
        printf("%lld\n", qpow(2, n));
        return;
    }
    if(m == 2) {
        ans = 0;
        solve2();
        return;
    }
}
main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    read(c), read(T);
    while(T --) solve();
    return 0;
}
/*

*/
