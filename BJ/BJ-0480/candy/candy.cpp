#include <bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define c(x) cerr<<#x<<":"<<x<<"\n"
#define dbg cerr<<"\n--------------\n"
#define endl '\n'
#define fi first
#define sc second
#define ls x<<1
#define rs (x<<1)|1
const int inf=3e18;
const int mod=998244353;
const int N=1e5+5;
int T,n,m,q,k,l,r,st,ed,L,x,y,z,now,len,sum,ans;
int a[N],b[N],mn=inf;
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+1+n);
    ans=(m/mn)*2;
    for(int i=1;i<=n;i++){
        sum+=a[i];
        if(sum>m) break;
        ans=max(ans,((m-sum)/mn*2)+i);
    }
    cout<<ans<<endl;
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
    return 0;
}
