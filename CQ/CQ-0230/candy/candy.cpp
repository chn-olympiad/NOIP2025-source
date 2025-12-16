#include<iostream>
#include<algorithm>
constexpr int maxn=1e5+5;
using ll=long long;
int n;
ll m,x[maxn],y[maxn],a[maxn],b[maxn],ans;
int main(){
    std::freopen("candy.in","r",stdin);
    std::freopen("candy.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin>>n>>m;
    for(int i=1;i<=n;++i) std::cin>>x[i]>>y[i],a[i]=x[i]+y[i],b[i]=x[i];
    std::sort(a+1,a+n+1);
    std::sort(b+1,b+n+1);
    ll s=0;
    for(int i=0;i<=n;++i){
        s+=b[i];
        ans=std::max(ans,(m-s)/a[1]*2+i);
    }
    std::cout<<ans;
    return 0;
}