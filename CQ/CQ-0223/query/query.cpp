#include<bits/stdc++.h>
#define int long long
#define N 50004
using namespace std;
namespace shan{
    typedef unsigned long long ull;
    int n,a[N],q;
    int d[N];
    int l[N],r[N];
    ull ans[N];
    vector<pair<int,int>>add[N];
    vector<pair<int,int>>del[N];
    multiset<int>now[N];
    int st[N][20],lg[N];
    int query(int l,int r){
        int len=lg[r-l+1];
        return max(st[l][len],st[r-(1<<len)+1][len]);
    }
    signed main(){
        cin>>n;
        for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
        for(int i=1;i<=n;i++)cin>>a[i],d[i]=d[i-1]+a[i];
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                add[i].push_back({j-i+1,d[j]-d[i-1]});
                del[j+1].push_back({j-i+1,d[j]-d[i-1]});
            }
        }
        cin>>q;
        for(int i=1;i<=q;i++)
            cin>>l[i]>>r[i];
        for(int i=1;i<=n;i++){
            for(auto dt:add[i])
                now[dt.first].insert(dt.second);
            for(auto dt:del[i])
                now[dt.first].erase(now[dt.first].find(dt.second));
            for(int j=1;j<=n;j++)
                st[j][0]=*now[j].rbegin();
            for(int l=1;l<=16;l++)
                for(int j=1;j+(1<<l)-1<=n;j++)
                    st[j][l]=max(st[j][l],st[j+(1<<(l-1))][l]);
            for(int j=1;j<=q;j++){
                int me=query(l[j],r[j]);
                ans[j]^=(ull)me*i;
            }
        }
        for(int i=1;i<=q;i++)cout<<ans[i]<<'\n';
        return 0;
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    shan::main();
    return 0;
}
