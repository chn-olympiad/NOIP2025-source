#include<bits/stdc++.h>
#define int long long
#define N 5005
#define P 998244353
using namespace std;

int n, m, v[N];

struct Node {
    int w, v;
    bool operator<(const Node &y) const {
        double a=1.0*v/w, b=1.0*y.v/y.w;
        if(a!=b) return a>b;
        return v>y.v;
    }
};

int fac[N], inv[N], pwe[N];

int C(int n, int m) {
    if(n<m || m<0) return 0;
    return fac[n]*inv[m]%P*inv[n-m]%P;
}

void init(int n) {
    pwe[0]=1;
    for(int i=1; i<=n; ++i)
        pwe[i]=pwe[i-1]*2%P;
    fac[0]=1;
    for(int i=1; i<=n; ++i)
        fac[i]=fac[i-1]*i%P;
    inv[0]=inv[1]=1;
    for(int i=2; i<=n; ++i)
        inv[i]=inv[P%i]*(P-P/i)%P;
    for(int i=1; i<=n; ++i)
        inv[i]=inv[i-1]*inv[i]%P;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    init(5000);
    while(t--) {
        int sum=0;
        cin >> n >> m;
        for(int i=1; i<=n; ++i)
            cin >> v[i];
        sort(v+1, v+n+1, greater<int>());
        if(c==18) {
            cout << pwe[n] << '\n';
            continue;
        }

        if(m==2) {
            int rsl=pwe[n];
            int i=1;
            for(int j=i+1; j<=n; ++j)
                for(int k=j+1; k<=n; ++k)
                    if(v[j]+v[k]<v[i] && v[i]<2*v[j])
                        rsl-=pwe[n-k], rsl%=P;
           
            for(int j=i+1; j<=n; ++j)
                if(v[j]<v[i] && v[i]<2*v[j])
                    rsl--;
            cout << (rsl+P)%P << '\n';
            continue;
        }

        for(int s=0; s<(1<<n); ++s) {
            vector<int> w(n+5);
            vector<Node> b(n+5);

            for(int i=1; i<=n; ++i)
                w[i]=((s>>(i-1))&1)+1;
            
            vector<int> f(m+5);
            for(int i=1; i<=n; ++i)
                for(int j=m; ~j; --j)
                    if(j-w[i]>=0) f[j]=max(f[j], f[j-w[i]]+v[i]);

            for(int i=1; i<=n; ++i) b[i]={w[i], v[i]};
            sort(b.begin()+1, b.begin()+n+1);

            int rem=m, rsl=0;
            for(int i=1; i<=n; ++i)
                if(rem>=b[i].w) rem-=b[i].w, rsl+=b[i].v;
            
            if(f[m]!=rsl) {
                int cnt=0;
                for(int i=1; i<=n; ++i) {
                    cnt+=w[i]==1;
                }
            }

            if(rsl==f[m]) ++sum;
        }
        cout << sum << '\n';
    }
    return 0;
}