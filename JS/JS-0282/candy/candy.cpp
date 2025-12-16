#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100005
#define pii pair<ll,ll>
#define fi first
#define se second
ll n,m,ans,pre,minn=2e18;
pii p[N];
int main(){
    freopen("candy7.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>p[i].fi>>p[i].se;
        minn=min(minn,p[i].fi+p[i].se);
    }
    sort(p+1,p+n+1);
    for(int i=0;i<=n;i++){
        if(m>=p[i].fi&&i){
            m-=p[i].fi;
            pre++;
        }
        ans=max(ans,pre+(m/minn)*2);
    }
    cout<<ans;
    return 0;
}
