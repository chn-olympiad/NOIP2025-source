#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int M=1e5+5;
int n,m,rec,ans,a[M];
int read(){
    int x=0;char ch=getchar();
    while (!isdigit(ch)) ch=getchar();
    while (isdigit(ch)) x=x*10+ch-48,ch=getchar();
    return x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();rec=1e18;
    for (int y,i=1;i<=n;i++)
        a[i]=read(),y=read(),
        rec=min(rec,a[i]+y);
    sort(a+1,a+n+1);a[n+1]=1e18;
    for (int i=0;i<=n;i++){
        if ((m-=a[i])<0) break;
        ans=max(ans,i+m/rec*2);
    }
    printf("%lld\n",ans);
    return 0;
}
// !noip@Nov29,2025:dream
// candy