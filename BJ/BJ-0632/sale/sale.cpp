#include<bits/stdc++.h>
using namespace std;
#define int long long

const int mod = 998244353;

int read(){
    int k = 0,f = 1;
    char c = getchar_unlocked();
    while(c < '0' || c > '9'){
        if(c == '-'){
            f = -1;
        }
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9'){
        k = k * 10 + c - '0';
        c = getchar_unlocked();
    }
    return k * f;
}

struct node{
    int a,w,i;
    bool operator <(const node &x)const{
        if(x.a * w == a * x.w){
            if(x.a == a){
                return x.i < i;
            }
            return x.a > a;
        }
        return x.a * w > a * x.w;
    }
};

int c,t,n,m,a[5010],po[50010],jie[50010],inv[50010];

int qpow(int a,int b){
    if(b == 0){
        return 1;
    }
    if(b == 1){
        return a;
    }
    int an = qpow(a,b / 2);
    an = (an * an) % mod;
    if(b & 1){
        an = (an * a) % mod;
    }
    return an % mod;
}

int C(int a,int b){
    return ((jie[a] * inv[b]) % mod * inv[a - b]) % mod;
}

void solve1(){
    int w[5010],dp[50][50];
    priority_queue<node> q;
    while(t--){
        n = read(),m = read();
        for(int i = 1;i <= n;i++){
            a[i] = read();
        }
        int cnt = 0;
        for(int i = 0;i < (1 << n);i++){
            while(!q.empty()){
                q.pop();
            }
            for(int j = 1;j <= n;j++){
                w[j] = ((i & (1 << (n - j))) > 0) + 1;
                q.push({a[j],w[j],j});
            }
            int sum = 0,ans = 0;
            while(!q.empty()){
                node f = q.top();
                q.pop();
                if(sum >= m){
                    break;
                }
                if(f.w + sum > m){
                    continue;
                }
                ans += f.a;
                sum += f.w;
            }
            memset(dp,0,sizeof(dp));
            for(int j = 1;j <= n;j++){
                for(int k = 0;k <= m;k++){
                    if(k >= w[j]){
                        dp[j][k] = max(dp[j - 1][k],dp[j - 1][k - w[j]] + a[j]);
                    }else{
                        dp[j][k] = dp[j - 1][k];
                    }
                }
            }
            int ans2 = 0;
            for(int j = 0;j <= m;j++){
                ans2 = max(ans2,dp[n][j]);
            }
//            cout << i << " " << ans << " " << ans2 << endl;
            cnt += (ans >= ans2);
            /*
            if(ans < ans2){
                for(int j = 1;j <= n;j++){
                    cout << w[j];
                }
                cout << endl;
            }
            */
        }
        cout << cnt << endl;
    }
}

bool cmpB(int n1,int n2){
    return n1 > n2;
}

void solveB(){
    while(t--){
        n = read(),m = read();
//        cout << C(n,m) << endl;
        for(int i = 1;i <= n;i++){
            a[i] = read();
        }
        sort(a + 1,a + 1 + n,cmpB);
        int ans = po[n],j = 1;
        for(int i = m % 2 + 1;i + (n - i) * 2 > m;i++){
            while(a[j] >= a[i] && j <= n){
                j++;
            }
            ans -= C(n,i - 1);
        }
        cout << (ans % mod + mod) % mod << endl;
    }
}

signed main(){
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c = read(),t = read();

//    cout << c << endl;

    jie[0] = 1;
    for(int i = 1;i <= 50000;i++){
        jie[i] = (jie[i - 1] * i) % mod;
    }
    inv[50000] = qpow(jie[50000],mod - 2);
    for(int i = 50000 - 1;i > 0;i--){
        inv[i] = (inv[i + 1] * (i + 1)) % mod;
    }

    if(1 <= c && c <= 5){
        solve1();
        return 0;
    }

    po[0] = 1;
    for(int i = 1;i <= 50000;i++){
        po[i] = (po[i - 1] * 2) % mod;
    }

    if((10 <= c && c <= 12) || (19 <= c && c <= 20)){//B
        solveB();
        return 0;
    }

    while(t--){
        n = read(),m = read();
        for(int i = 1;i <= n;i++){
            a[i] = read();
        }
        int ans = po[n];
        cout << (ans % mod + mod) % mod << endl;
    }

    return 0;
}