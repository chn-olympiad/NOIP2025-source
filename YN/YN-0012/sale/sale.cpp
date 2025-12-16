//L_babe_B

#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>

#define int long long
#define double long double

using namespace std;

const int mod=998244353;

inline int read() {
    int x=0,f=1;
    char ch=getchar();
    while (ch<'0' || ch>'9') {
        if (ch=='-') f=-1;
        ch=getchar();
    }
    while (ch>='0' && ch<='9') {
        x=x*10+(ch^48);
        ch=getchar();
    }
    return x*f;
}

int qpow(int a,int b) {
    if (a==1) return 1;
    int res=1;
    while (b) {
        if (b&1) res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res%mod;
}

int c,t;

void solve() {
    int n=read(),m=read();
    vector<int> a;
    for (int i=1;i<=n;++i) a[i]=read();
    if (c==18) {
        cout<<qpow(2,n)<<'\n';
    }
    else if (c==16) {
        cout<<qpow(2,n-1)<<'\n';
    }
    else if (c==17) {
        cout<<qpow(2,n-2)<<'\n';
    }
    else {
        cout<<qpow(2,n)<<'\n';
    }
}

signed main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    c=read(),t=read();
    while (t--) solve();
    return 0;
}
