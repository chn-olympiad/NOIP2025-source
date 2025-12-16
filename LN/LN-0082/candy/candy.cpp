#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=1e5+10,M=1e9+10;
ll n,m;
ll v[N][2];
vector<pair<ll,ll>> ns;
// I LOVE YUJIE CHEN
// I LOVE YUJIE CHEN
// I LOVE YUJIE CHEN
// I LOVE YUJIE CHEN
// I LOVE YUJIE CHEN
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&v[i][0],&v[i][1]);
        ns.push_back({v[i][0],i});
    }
    sort(ns.begin(),ns.end());
    ll r=0,ans=0;
    //sum min
    ll pos=1,pmin=LLONG_MAX;
    for(ll i=1;i<=n;i++){
        if(v[i][0]+v[i][1]<pmin){
            pmin=v[i][0]+v[i][1];
            pos=i;
        }
    }
    
    ll pp=v[pos][0]+v[pos][1];

    for(auto i:ns){
        if(i.first>(pp/2))break;
        r+=i.first;
        if(r>m){
            printf("%lld",ans);
            return 0;
        }
        ans++;
        if(r==m){
            printf("%lld",ans);
            return 0;
        }
    }

    ll sts=(m-r)/(pp);
    ans+=(sts*2);
    r+=(sts*pp);
    if(r==m){
        printf("%lld",ans);
        return 0;
    }
    if(r+v[pos][1]<=m){
        r+=v[pos][1];
        ans++;
    }
    printf("%lld",ans);
    

    fclose(stdin);
    fclose(stdout);
    return 0;
}