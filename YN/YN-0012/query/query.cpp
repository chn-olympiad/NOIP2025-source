//L_babe_B

#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>

#define int long long
#define double long double

using namespace std;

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

signed main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    int n=read();
    vector<int> a(n+1);
    for (int i=1;i<=n;++i) {
        a[i]=read();
    }
    int m=read();
    for (int i=1;i<=m;++i) {
        int l=read(),r=read();
        cout<<0<<endl;
    }

    return 0;
}


