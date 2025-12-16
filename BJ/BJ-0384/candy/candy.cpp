#include<bits/stdc++.h>

#define int long long

const int N=100005;

int n,m;
int a[N],b[N];
int mn=0,ans=0;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(0),std::cout.tie(0);

    std::cin>>n>>m;
    mn=1e18;
    for(int i=1;i<=n;i++) std::cin>>a[i]>>b[i],mn=std::min(mn,a[i]+b[i]);
    std::sort(a+1,a+n+1); for(int i=1;i<=n;i++) a[i]+=a[i-1];
    for(int i=0;i<=n;i++){
        if(a[i]>m) break;
        ans=std::max(ans,2*((m-a[i])/mn)+i);
    }
    std::cout<<ans<<'\n';

    return 0;
}
