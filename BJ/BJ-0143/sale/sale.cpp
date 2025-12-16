#include<bits/stdc++.h>
#define int long long

using namespace std;

const int mod = 998244353;
const int Maxn = 8005;

int a[Maxn], t, c, n, m;

struct node{
    int ori, id, w;
    double rat;
}tmp[Maxn];

bool cmp(node a, node b){
    if(a.rat != b.rat) return a.rat > b.rat;
    if(a.ori != b.ori) return a.ori > b.ori;
    return a.id < b.id;
}

int qpow(int a, int b, int mod){
    int ans = 1;
    while(b){
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }

    return ans % mod;
}

bool flag;

bool work(int statue){
    int mx = 0;
    for(int i = 1; i <= n; i ++){
        if(statue & (1 << (i - 1))) tmp[i].w = 2;
        else tmp[i].w = 1;
    }
    for(int i = 1; i <= n; i ++){
        tmp[i].ori = a[i];
        tmp[i].rat = (1.0 * tmp[i].ori) / (1.0 * tmp[i].w);
    }
    sort(tmp + 1, tmp + 1 + n, cmp);
    int cnt = 0, now = m;
    for(int i = 1; i <= n; i ++){
        if(now >= tmp[i].w){
            cnt += tmp[i].ori;
            now -= tmp[i].w;
        }
        else continue;
    }

    for(int i = 1; i < (1 << n); i ++){
        int cur = 0, sum = 0;
        bool flag = true;
        for(int j = 1; j <= n; j ++){
            if(i & (1 << (j - 1))){
                cur += tmp[j].w;
                sum += tmp[j].ori;
                if(cur > m){
                    flag = false;
                    break;
                }
            }
        }
        //printf("debug_i_sum_flag : %d %d ", i, sum);
        //cout << flag << '\n';
        if(flag) mx = max(mx, sum);
    }

    //printf("debug_cnt_mx: %d %d\n", cnt, mx);
    return cnt == mx;
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    cin >> c >> t;
    while(t --){
        cin >> n >> m;
        flag = true;
        for(int i = 1; i <= n; i ++){
            cin >> a[i];
            if(i != 1 && a[i] != a[i - 1]) flag = false;
        }
        sort(a + 1, a + 1 + n);
        if(flag || m == 2*n - 1){
            cout << qpow(2, n, mod) << '\n';
            continue;
        }

        if(m == 2 * n - 2){
            int ans = qpow(2, n, mod);
            if(2 * a[1] > a[2] && a[1] < a[2]) ans = (ans - 1 + mod) % mod;
            cout << ans <<'\n';
            continue;
        }
        if(n <= 10){
            //cout << 1;
            int ans = 0;
            for(int i = 0; i < (1 << n); i ++){
                //printf("debug_statue: %d\n", i);
                if(work(i)) ans = (ans + 1) % mod;
                //work(i);
                //printf("--------\n");
            }
            cout << ans << '\n';
            continue;
        }
    }

    return 0;
}

/*
0 1
3 2
1 3 5
*/
