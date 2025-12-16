#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,rd[N],ans=0,ans1=0,d[N];
int fa[N];
vector<int> son[N];
int dfs(int u)
{
    if(rd[u]==0) return 1;
    int num=0,maxn=0;
    for(int i=0;i<son[u].size();i++)
    {
        if(rd[son[u][i]]==0)num++;
        else{
            maxn=max(maxn,dfs(son[u][i]));
        }
    }
    if(num!=0)ans++;
    maxn=max(rd[u]+1,maxn+1);
    ans+=maxn;
    //cout<<u<<" "<<ans<<endl;
    return maxn;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        memset(rd,0,sizeof rd);
        memset(fa,0,sizeof fa);
        for(int i=1;i<=n;i++)
            son[i].clear();
//        node v[n+1];
        ans=0;
        for(int i=2;i<=n;i++){
            int x;cin>>x;
            rd[x]++;
            son[x].push_back(i);
            fa[i]=x;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
