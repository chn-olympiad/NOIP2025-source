#include<bits/stdc++.h>
#define ll long long
using namespace std;const int N=1e5+5;
ll n,m,x[N],y[N],l,A;
ll R(){ll a=0;char c=getchar();for(;c<48;c=getchar());
    for(;c>47;c=getchar())a=(a<<3)+(a<<1)+(c^48);return a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=R(),m=R();for(int i=1;i<=n;i++)x[i]=R(),y[i]=x[i]+R();
    sort(x+1,x+n+1),sort(y+1,y+n+1);A=m/y[1]*2;
    for(int i=1;i<=n&&x[i]+x[i]<=y[1];i++)
        l++,m-=x[i],A=max(A,l+m/y[1]*2);
    printf("%lld\n",A);
    return 0;
}/*
8:30-8:40
100pts
*/