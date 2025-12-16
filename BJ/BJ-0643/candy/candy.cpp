#include<bits/stdc++.h>
#define _for(i,x,y) for(int i=x;i<=y;++i)
#define _rep(i,x,y) for(int i=x;i<y;++i)
#define _forp(i,x,y,z) for(int i=x;i<=y;i+=z)
using namespace std;
#define int long long
const int N=100005;
int n,m;
int X[N],Y[N];
int minn=20000000000ll;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    _for(i,1,n){
        cin>>X[i]>>Y[i];
        minn=min(minn,X[i]+Y[i]);
    }
    sort(X+1,X+n+1);
    int sum=0,ans=0;
    _for(i,0,n){
        sum+=X[i];
        if(sum>m) break;
        int yu=m-sum;
        yu=yu/minn;
        ans=max(ans,i+yu*2);
    }
    cout<<ans<<'\n';
    return 0;
}
