#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define N 100010
int n,m,b[N],ans;
pair<int,int>a[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>n>>m;
    rep(i,1,n){cin>>a[i].first>>a[i].second;}
    int minn=1e18;
    rep(i,1,n){minn=min(minn,a[i].first+a[i].second);}
    rep(i,1,n){b[i]=a[i].first;}
    sort(b+1,b+n+1);
    int now=0;
    ans=max(ans,m/minn*2);
    rep(i,1,n){
        now+=b[i];
        if(now>m){break;}
        ans=max(ans,(m-now)/minn*2+i);
    }
    cout<<ans;
    return 0;
}