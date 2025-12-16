#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define L(i,l,r) for(int i(l);i<=(r);++i)
#define R(i,r,l) for(int i(r);i>=(l);--i)
using namespace std;
const int N=1e5+10,mod=998244353,inf=0x7fffffff;
int n,m,a[N],b[N],mn,ans,sum;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    L(i,1,n)cin>>a[i]>>b[i];
    mn=a[1]+b[1];
    L(i,1,n)mn=min(mn,a[i]+b[i]);
    sort(a+1,a+1+n);
    L(i,0,n){
        sum+=a[i];
        if(sum>m)break;
        ans=max(ans,(m-sum)/mn*2ll+i);
    }
    cout<<ans<<'\n';
    return 0;
}