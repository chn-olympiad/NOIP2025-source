#include<bits/stdc++.h>
using std::pair;
using std::make_pair;
//Master chennie bless me
//Grandmaster Cubber bless me
typedef long long ll;
const ll maxn=1e16+7;
const int N=1e5+7;//remember to change this 
ll a[N],b[N],n,m,f[N],t;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    std::cin>>n>>m;
    for(int i=1;i<=n;i++){
        std::cin>>a[i]>>b[i];
    }
    ll sum=maxn,p=0;
    for(int i=1;i<=n;i++){
        if(a[i]+b[i]<sum){
            sum=a[i]+b[i];
            p=i;
        }
    }
    ll ans=(m/sum)*2+((m%sum>=a[p])?1:0);
    for(int i=1;i<=n;i++){
        if(i!=p){
            f[++t]=a[i];
        }
    }
    std::sort(f+1,f+t+1);
    ll all=0;
    for(int i=1;i<=t;i++){
        all+=f[i];
        ans=std::max(ans,i+((m-all)/sum)*2+(((m-all)%sum>=a[p])?1:0));
    }
    std::cout<<ans<<"\n";
    return 0;
}
