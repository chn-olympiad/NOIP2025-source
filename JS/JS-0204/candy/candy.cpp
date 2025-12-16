#include <bits/stdc++.h>
using namespace std;
//#define int long long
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
int n,m,f1;
int x[100001],y[100001];
void init () {
    n=read();
    m=read();
    for (int i=1;i<=n;i++) {
        x[i]=read();
        y[i]=read();
        if (x[i]!=y[i]) f1=1;
    }
    if (f1==0) {
        sort(x+1,x+1+n);
        cout<<m/x[1];
        return ;
    }
    else {
        cout<<0;
    }
}
signed main () {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    init();
    return 0;
}