#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+2;
int n,mn=1e9,t,idx,p1[N],p2[N],rk[N];
ll m,res;
struct C{int p,t,id;}candy[N*2];
priority_queue<int,vector<int>,greater<int> >q;
ll read() {
    ll x=0,f=1;char ch=getchar();
    while(ch<'0' or ch>'9') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0' and ch<='9') {x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
int main() {
    //freopen("1.in","r",stdin);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1; i<=n; i++) {
        p1[i]=read();
        p2[i]=read();
        if(p1[i]+p2[i]<mn) {
            idx=i;
            mn=p1[i]+p2[i];
        }
    }
    sort(p1+1,p1+1+n);
    p1[n+1]=1e9;
    for(t=1; t<=n; t++) {
        if(p1[t]*2>mn) break;
        if(m>=p1[t]) {
            res++;
            m-=p1[t];
        }
    }
    if(m>=mn) {
        res+=(m/mn)<<1;
        m%=mn;
    }
    for(int i=t; i; i--) {
        if(m+p1[i]>=mn) {
            m+=p1[i]-mn;
            res++;
        }
    }
    if(m>=p1[t]) res++;
    else t--;
    printf("%lld",res);
    return 0;
}
