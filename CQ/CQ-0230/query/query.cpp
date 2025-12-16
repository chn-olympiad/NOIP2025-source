#include<iostream>
#include<algorithm>
#include<set>
using ll=long long;
constexpr int maxn=5e4+5;
int n,q;
ll a[maxn],res[maxn],k[maxn];
std::multiset<ll>sl;
int main(){
    std::freopen("query.in","r",stdin);
    std::freopen("query.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin>>n;
    for(int i=1;i<=n;++i) std::cin>>a[i],a[i]+=a[i-1];
    std::cin>>q;
    for(int i=1;i<=q;++i){
        int L,R;
        std::cin>>L>>R;
        sl.clear();
        for(int i=0;i<=n;++i) sl.insert(k[i]=-1e18);
        for(int i=1;i<=n;++i){
            for(int j=i+L-1;j<=std::min(i+R-1,n);++j){
                if(a[j]-a[i-1]>k[j]){
                    sl.erase(sl.find(k[j]));
                    sl.insert(k[j]=(a[j]-a[i-1]));
                }
            }
            sl.erase(sl.find(k[i-1]));
            res[i]=*sl.rbegin();
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;++i) ans^=(unsigned long long)i*res[i];
        std::cout<<ans<<'\n';
    }
    return 0;
}