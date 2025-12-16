#include <iostream>
#include <algorithm>
#define int long long
const int N=1e5+5;
int n,m,X[N],Y[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    std::cin.tie(0)->sync_with_stdio(0);
    std::cin>>n>>m;
    int mn=1e18;
    for(int i=1;i<=n;i++) std::cin>>X[i]>>Y[i],mn=std::min(mn,X[i]+Y[i]);
    std::sort(X+1,X+n+1);
    int ans=0,sum=0;
    for(int i=0;i<=n;i++)
    {
        sum+=X[i];
        if(m>=sum) ans=std::max(ans,i+(m-sum)/mn*2);
        else break;
    }
    std::cout<<ans;
}