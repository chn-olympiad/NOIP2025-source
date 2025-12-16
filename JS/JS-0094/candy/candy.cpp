#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
using namespace std;
int rd() {int x=0,f=1;char c=getchar();while(!isdigit(c))f=c=='-'?-1:f,c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return x*f;}
const int N=100005;
int n,m;
int v=LONG_LONG_MAX;
array<int,2> a[N];
signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=rd(),m=rd();
    rep(i,1,n) a[i][0]=rd(),a[i][1]=rd(),v=min(v,a[i][0]+a[i][1]);
    sort(a+1,a+1+n);
    int ans=m/v*2;
    rep(i,1,n) {
        m-=a[i][0];
        if(m<0) break;
        ans=max(ans,i+m/v*2);
    }
    printf("%lld\n",ans);
    return 0;
}
//g++ -Wall -O2 -std=c++14 -fsanitize=address,undefined -o candy candy.cpp
//5min