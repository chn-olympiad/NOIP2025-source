#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
using ll=long long;
const int maxn=8000,maxm=800;
int t;
int n,m,p[maxn+1],siz[maxn+1],depth[maxn+1],ans,hson[maxn+1],mex[maxn+1];
vector<int>son[maxn+1];
void dfs_get_size(int u)
{
    siz[u]=1;
    hson[u]=0;
    for(const int &v:son[u])
    {
        depth[v]=depth[u]+1;
        dfs_get_size(v);
        siz[u]+=siz[v];
        if(hson[u]==0||siz[v]>siz[hson[u]])
        {
            hson[u]=v;
        }
    }
    #ifdef debug
    cout<<u<<" hson "<<hson[u]<<endl;
    cout<<u<<" depth "<<depth[u]<<endl;
    #endif
}
int get_mex(int u)
{
    int wer=0;
    mex[u]=1;
    if(hson[u]!=0)
    {
        wer+=get_mex(hson[u]);
        mex[u]=mex[hson[u]]+1;
    }
    #ifdef debug
    cout<<u<<" mex "<<mex[u]<<" wer "<<wer<<endl;
    #endif
    for(const int &v:son[u])
    {
        if(hson[u]==v)continue;
        int zzz=0;
        if((zzz=get_mex(v))<=depth[v]*mex[v])
        {
            mex[u]+=mex[v];
        }
        else
        {
            wer+=zzz;
        }
    }
    wer+=mex[u];
    #ifdef debug
    cout<<u<<" mex "<<mex[u]<<" wer "<<wer<<endl;
    #endif
    return wer;
}
void solve()
{
    ans=0;
    cin>>n>>m;
    p[1]=0;
    siz[0]=0;
    for(int i=1;i<=n;i++)
    {
        son[i].clear();
        siz[i]=0;
    }
    for(int i=2;i<=n;i++)
    {
        cin>>p[i];
        son[p[i]].push_back(i);
    }
    depth[1]=0;
    dfs_get_size(1);
    ans=get_mex(1);
    cout<<ans<<endl;
}
int main()
{
    #ifndef not_fio
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    #endif
    cin>>t;
    while(t--)solve();
    return 0;
}
//g++ tree.cpp -o tree -O2 -std=c++14 -static