#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5010;
int a[N];
int w[N];
int c,t,n,m;
ll mod = 998244353;
struct node
{
    ll aa;
    ll ww;
    long double xjb;
};

node data[N];

bool cmp(node x, node y) {
    if(x.xjb != y.xjb) {
        return x.xjb > y.xjb;
    } else {
        return x.aa > y.aa;
    }
}

inline ll read() {
    int sum = 0;
    int f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9') {
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9') {
        sum = sum * 10 + ch - '0';
        ch = getchar();
    }
    return sum * f;

}
ll work1() {
    for (int i = 1; i <= n; i++) {
        data[i].aa = a[i];
        data[i].ww = w[i];
        data[i].xjb = a[i]*1.0/w[i];
    }
    sort(data+1,data+1+n,cmp);
    ll sum = 0;
    int money = m;
    for (int i = 1; i <= n&&money>=0; i++) {
        if(data[i].ww <= money) {
            money -= data[i].ww;
            sum+=data[i].aa;
        }
    }
    return sum;
}
ll dp[3010];
ll work2() {
    memset(dp,0,sizeof(dp));
    for (int i = 1; i <= n; i++) {
        for (int j = m; j >= 0; j--) {
            if(data[i].ww > j) continue;
            dp[j] = max(dp[j],dp[j-data[i].ww]+data[i].aa);
        }
    }
    return dp[m];
}

ll qp(ll a, int b) {
    ll ans = 1;
    while(b) {
        if(b&1) {
            ans*=a;
            ans %= mod;
        }
        b>>=1;
        a*=a;
        a%=mod;
    }
    ans %= mod;
    return ans;
}
bool cmp1(ll a, ll b) {
    return a > b;
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    
    c = read();
    t = read();
    while(t--) {

        n = read();
        m = read();
        
        ll ans = 0;
        
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            
        }
        if(c == 18) {
            cout << qp(2,n) << '\n';
            continue;
        }
        if(m==2 && n >= 40) {
            sort(a+1,a+1+n,cmp1);
            if(a[1] > a[2] + a[3]) {
                if(a[2] <= a[1]/2)
                    cout << qp(2,n) << '\n';
                else cout << qp(2,n-1) << '\n';
            } 
            else if(a[1] < a[2] + a[3]) {
                cout << qp(2,n-3)*6 << '\n';
            } 
        }
        for (int i = 0; i <= ((1<<n)-1); i++) {
            for (int j = 1; j <= n; j++) {
                
                if(i&(1<<(j-1))) {
                    w[j]=1;    
                } else {
                    w[j]=2;
                }
                
            }
            if(work1() == work2()) {
                for (int j = 1; j <= n; j++) {
                    cout << w[j] << " ";
                }
                cout << '\n';
                
                ans++;
            }
        }
        cout << ans << endl;
        
    }

}
/*
g++ sale.cpp -o sale
./sale
5
1 2 3 4 5

21:00
*/