#include <bits/stdc++.h>
using namespace std;
#define int __int128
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
void put (int x) {
    string st="";
    while (x!=0) {
        st=char(x%10+'0')+st;
        x=x/10;
    }
    cout<<st<<'\n';
}
int n,q,p=1;
int L,R;
int a[100001],d[100001];
int ans,sb=1;
void cacl () {
    int res=0;
    for (int i=1;i<=n;i++) {
        ans=-1e17;
        for (int s=L;s<=R;s++) {
            for (int l=max(sb,i-s+1);l+s-1<=n&&l<=i;l++) {
                ans=max(ans,d[l+s-1]-d[l-1]);
                //cout<<l<<' '<<l+s-1<<' '<<d[l+s-1]-d[l-1]<<"   ";
            }
        }
        //cout<<ans<<' ';
        res=res^((i*ans%p)+p)%p;   
        res%=p;
        //cout<<'\n'; 
    }
    put(res);
}
void init () {
    n=read();
    for (int i=1;i<=64;i++) {
        p<<=1;
    }
    //put(p);
    //cout<<' ';
    for (int i=1;i<=n;i++) {
        a[i]=read();
        d[i]=d[i-1]+a[i];
    }
    q=read();
    for (int i=1;i<=q;i++) {
        L=read();
        R=read();
        cacl();
    }
}
signed main () {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    init();
    return 0;
}