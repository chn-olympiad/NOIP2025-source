#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N_ 8008
#define M_
void read(ll& x)
{
    char ch=getchar();
    ll f=1;x=0;
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-48;
        ch=getchar();
    }
    x=x*f;
}
ll siz[N_],T,ans,fa[N_],N,M,son[N_];
vector <ll> q[N_];
void dfs(ll u,ll f)
{
    siz[u]=1;
    for(int i=0;i<q[u].size();i++)
    {
        ll v=q[u][i];
        if(v==f)continue;
        dfs(v,u);
        siz[u]+=siz[v];
    }
}
void ask(ll u,ll f)
{
    ll cnt=0;son[u]=0;//the number max of son +1
    for(int i=0;i<q[u].size();i++)
    {
        ll v=q[u][i];
        if(v==f)continue;
        if(siz[v]==1){
            son[v]=1;cnt++;continue;
        }
        ask(v,u);
        son[u]=max(son[v]+1,son[u]);
    }
    if((cnt==q[u].size()-1&&f!=-1))son[u]=siz[u],ans+=(siz[u]+1);
    // cout<<u<<"all leaf"<<siz[u]+1<<endl;
    else {
        if(!cnt){
            // cout<<u<<" without leaf"<<son[u]<<endl;
            ans+=son[u];
        }
        else 
        {
            son[u]+=cnt;
            // cout<<u<<" "<<son[u]<<endl;
            ans+=(son[u]);
        }
    }
    // cout<<u<<" "<<ans<<endl;
}
void work()
{
    read(N);read(M);
    for(int i=2;i<=N;i++)read(fa[i]),q[fa[i]].push_back(i),q[i].push_back(fa[i]);   
    if(N==1)return cout<<1<<'\n',void();
    if(M==1){
        cout<<N+1<<'\n';
        return ;
    }   
    // if(N)
    dfs(1,-1);
    // for(int i=1;i<=N;i++)cout<<i<<" "<<siz[i]<<endl;
    ask(1,-1);
    cout<<ans<<'\n';
}
void clear()
{
    ans=0;
    memset(fa,0,sizeof(fa));
    for(int i=1;i<=N;i++)q[i].clear();
    memset(siz,0,sizeof(siz));
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(T);
    while(T--)
    {
        work();
        clear();
    }
    return 0;
}