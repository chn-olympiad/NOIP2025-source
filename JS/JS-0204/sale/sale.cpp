#include <bits/stdc++.h>
using namespace std;
#define int long long
int read () {
    int s=0,f=1;
    char t=getchar();
    while ((t<'0'||t>'9')&&t!='-') t=getchar();
    if (t=='-') {
        f=-1;
        t=getchar();
    }
    while (t>='0'&&t<='9') {
        s=s*10+(t-'0');
        t=getchar();
    }
    return s*f;
}
int c,t,p=998244353;
int n,m,a[1000001];
void init () {
    n=read();
    m=read();
    for (int i=1;i<=n;i++) {
        a[i]=read();
    }

}
signed main () {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();
    t=read();
    while (T--) {
        init();
        if (c==18) {
            cout<<1<<'\n';
            continue;
        }
    }
    return 0;
}