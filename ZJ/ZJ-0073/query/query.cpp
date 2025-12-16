#include <bits/stdc++.h>
using namespace std;
constexpr int N=5e4+4;
int n,m,a[N];
long long pre[N],suf[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
    for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
    cin>>m;
    for(int i=1;i<=m;i++){
        int x,y;cin>>x>>y;
        uint64_t ans=0;
        for(int j=1;j<=n;j++){
            long long maxn=-1e18;
            deque<int>q;
            for(int k=min(n-x+1,j),l=n+1,r=n;k>=max(1,j-y+1);k--){
                while(l>j&&l-k+1>x){
                    l--;
                    while(!q.empty()&&pre[q.back()]<pre[l])q.pop_back();
                    q.push_back(l);
                }
                while(r>j&&r-k+1>y)r--;
                // cout<<j<<' '<<k<<' '<<l<<' '<<r<<'\n';
                while(!q.empty()&&q.front()>r)q.pop_front();
                maxn=max(maxn,pre[q.front()]+suf[k]-pre[n]);
            }
            // cout<<j<<' '<<maxn<<'\n';
            ans^=1ull*j*maxn;
        }
        cout<<ans<<'\n';
    }
    return 0;
}