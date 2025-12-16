#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll t,n,m,x,y,f[8010],mex[8010],ans[8010],siz[8010],hs[8010],pd;
bool tag[8010];
vector<ll>v[8010];
inline void dfs1(ll p)
{
    siz[p]=1;
    mex[p]=1;ans[p]=0;
    for(auto to:v[p]){
        dfs1(to);
        siz[p]+=siz[to];
        mex[p]=max(mex[to]+1,mex[p]);
        ans[p]+=ans[to];
        if(mex[to]>mex[hs[p]])hs[p]=to;
    }
    ans[p]+=mex[p];
    return;
}
inline void dfs2(ll p){
    ll sum=0,hsp=hs[p];hs[p]=0;
    mex[p]=1;ans[p]=0;
    for(auto to:v[p]){
        if(tag[to]){sum+=siz[to];continue;}
        if(to!=hsp&&siz[to]>=ans[to]){tag[to]=1;pd=1;sum+=siz[to];ans[to]=mex[to]=0;}
          else{
                dfs2(to);
                mex[p]=max(mex[to]+1,mex[p]);
                ans[p]+=ans[to];
                if(mex[to]>mex[hs[p]])hs[p]=to;
            }
    }
    mex[p]+=sum;
    ans[p]+=mex[p];
    return;
}
inline ll dfs3(ll p){
    if(tag[p])return 0ll;
    ll sum=ans[p];
    for(auto to:v[p])sum+=dfs3(to);
    return sum;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
while(t--){
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        v[i].clear();
    memset(tag,0,sizeof(tag));
    for(int i=2;i<=n;i++)
    {
        cin>>f[i];
        v[f[i]].push_back(i);
    }
    dfs1(1);
    int cur=-1;
    pd=1;
    for(int i=1;i<=n;i++){
        pd=0;
        cur++;
        dfs2(1);
    }
    cout<<ans[1]<<'\n';
}
    return 0;
}
