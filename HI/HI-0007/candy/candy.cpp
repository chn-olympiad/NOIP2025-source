#include<bits/stdc++.h>
#define ll long long
#define db double
#define pii pair<int,int>
#define pll pair<ll,ll>
#define ls (u<<1)
#define rs (u<<1|1)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define grep(i,u) for(int i=hd[u];i;i=e[i].nxt)
#define fastIO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define int ll 
using namespace std;

const int N=2e5+10,mod=1e9+7,inf=5e18+10;

int n,m,k,q,ans;

int a[N],mn;

void solve(){
    cin>>n>>m;
    mn=inf;
    rep(i,1,n){
        int x,y;
        cin>>x>>y;
        a[i]=x;
        mn=min(mn,x+y);
    }

    sort(a+1,a+n+1);
    rep(i,1,n) a[i]+=a[i-1];

    rep(i,0,n){
        if(m<a[i]) break;
        ans=max(ans,i+((m-a[i])/mn)*2);
    }

    cout<<ans<<'\n';
}

signed main(){
	fastIO;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int T=1,c;
    //cin>>T;
    while(T--) solve();

    return 0;
}


