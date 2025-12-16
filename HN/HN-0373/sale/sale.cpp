#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXX = 5e3 + 5, M = 998244353;

struct pp{
    int x, y;
    double sum;
} b[MAXX];

int n, m, c, t, ans, a[MAXX], d[MAXX], cnt, sum;


bool cmp(int a, int b){
    return a > b;
}

bool CMP(pp a, pp b){
    if(a.sum != b.sum){
        return a.sum > b.sum;
    }else{
        return a.x > b.x;
    }
}

void C(){
    int h = m;
    for(int i = 1; i <= n; i++){
        b[i] = {a[i], d[i], a[i] * 1.0 / d[i]};
        //cout << d[i] << " ";
    }
    //cout << '\n';
    int num = 0;
    sum = 0;
    sort(b + 1, b + 1 + n, CMP);
    for(int i = 0; i < (1 << n); i++){
            //cout << i << '\n';
        int summ = 0, hh = m;
        for(int j = 0; j < n; j++){
            if((1 << j) & i){
                //cout << j << " ";
                summ += b[j + 1].x;
                hh -= b[j + 1].y;
            }
        }
        //cout << '\n';
        if(hh >= 0){
            sum = max(sum, summ);
        }
    }
    for(int i = 1; i <= n; i++){
        if(h >= b[i].y){
            num += b[i].x;
            h -= b[i].y;
        }
    }
    //cout << num << " " << sum << '\n';
    if(num == sum) ans = (ans + 1) % M;
}

void dfs(int x){
    if(x == n + 1){
        C();
        return;
    }
    d[x] = 1;
    dfs(x + 1);
    d[x] = 2;
    dfs(x + 1);
}

int qpow(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % M;
        b /= 2, a = a * a % M;
    }
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cnt = ans = sum = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        if(n <= 10){
            dfs(1);
            cout << ans << '\n';
        }else if(m == 2){
            int id = n + 1;
            sort(a + 1, a + 1 + n, cmp);
            for(int i = n; i >= 1; i--){
                if(a[i] < a[1] * 1.0 / 2){
                    id = i;
                }
            }
            cout << (qpow(2, n)) << '\n';
        }else{
            cout << qpow(2, n) % M;
        }
    }
    return 0;
}
