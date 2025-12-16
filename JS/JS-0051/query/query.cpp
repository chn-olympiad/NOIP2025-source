#include<bits/stdc++.h>
using std::pair;
using std::make_pair;
//Master chennie bless me
//Grandmaster Cubber bless me
typedef long long ll;
typedef unsigned long long ull;
const ll maxn=1e16+7;
const int N=5e4+7;//remember to change this 
ll n,a[N],Q,pre[N],f[N],L[N],R[N];
void solve1(){
    for(int i=1;i<=n;i++){
        pre[i]=pre[i-1]+a[i];
    }
    for(int o=1;o<=Q;o++){
        ll l=L[o],r=R[o];
        for(int i=1;i<=n;i++){
            f[i]=-maxn;
        }
        for(int i=1;i<=n;i++){
            ll mx=-maxn;
            for(int j=std::min(n,i+r-1);j>=i;j--){
                if(j-i+1>=l){
                    mx=std::max(mx,pre[j]-pre[i-1]);
                }
                f[j]=std::max(f[j],mx);
            }
        }
        ull ans=0;
        for(int i=1;i<=n;i++){
            ans^=((ull)i*(ull)f[i]);
        }
        std::cout<<ans<<"\n";
    }
}
void solve2(){
    for(int i=1;i<=n;i++){
        pre[i]=pre[i-1]+a[i];
    }
    for(int o=1;o<=Q;o++){
        ll l=L[o],r=R[o];
        for(int i=1;i<=n;i++){
            f[i]=-maxn;
        }
        std::multiset<ll> st;
        for(int i=1;i<=n;i++){
            if(i+r-1<=n){
                st.insert(pre[i+r-1]-pre[i-1]);
            }
            if(i-r>=1){
                st.erase(st.find(pre[i-1]-pre[i-r-1]));
            }
            f[i]=*st.rbegin();
        }
        ull ans=0;
        for(int i=1;i<=n;i++){
            ans^=((ull)i*(ull)f[i]);
        }
        std::cout<<ans<<"\n";
    }
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    std::cin>>n;
    for(int i=1;i<=n;i++){
        std::cin>>a[i];
    }
    std::cin>>Q;
    bool ok=1;
    for(int i=1;i<=Q;i++){
        std::cin>>L[i]>>R[i];
        if(L[i]!=R[i]){
            ok=0;
        }
    }
    if(ok){
        solve2();
    }else{
        solve1();
    }
    return 0;
}
