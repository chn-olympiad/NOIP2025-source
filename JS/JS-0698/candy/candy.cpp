//dykxhwjhrsyxzzygtyzhyzyxydyyhgzyzyhzjhzsjlhdljnyzywmyrwjy AK NOIP!!!
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int x[N],y[N],id[N],mn=4e18,ans,qwq=1;
inline bool cmp(int q,int w){
    return x[q]<x[w];
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m;cin>>n>>m;
    for (int i=1;i<=n;i++) cin>>x[i]>>y[i],mn=min(x[i]+y[i],mn),id[i]=i;
    sort(id+1,id+n+1,cmp);
    for (int i=2;i<=n;i+=2){
        if (x[id[i]]+x[id[i-1]]>=mn) break;
        qwq=i;
        ans+=2,m-=x[id[i]],m-=x[id[i-1]];
    }
    ans+=(m/mn)*2,m%=mn;
    if (qwq+1<=n&&x[id[qwq+1]]<=m) ans++;
    else if(qwq&&m+x[id[qwq]]>=mn) ans++;
    cout<<ans;
    return 0;
}