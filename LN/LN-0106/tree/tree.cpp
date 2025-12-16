#include<bits/stdc++.h>
using namespace std;
const int N=8008;
int t,n,m,fa[N],mex[N],qz[N],ans;
vector<int> vec[N];
bool vis[N];
int dfs(int root)
{
    vis[root]=1;
    if(vec[root].size()==0)
    {
        return 0;
    }
    int cnt=0,maxn=-1;
    for(int v:vec[root])
    {
        if(!vis[v])
        {
            int t=dfs(v);
            if(t==0)
            {
                qz[v]=cnt;
                if(cnt==0)
                {
                    mex[v]=1;
                }
                else
                {
                    mex[v]=0;
                }
                cnt++;
                maxn=max(maxn,qz[v]);
            }
            else
            {
                maxn=max(maxn,t);
            }
        }
    }
    qz[root]=maxn+1;
    mex[root]=qz[root]+1;
    return qz[root];
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        ans=0;
        memset(vis,0,sizeof(vis));
        memset(vec,0,sizeof(vec));
        memset(qz,0,sizeof(qz));
        scanf("%d%d",&n,&m);
        fa[1]=1;
        for(int i=2;i<=n;i++)
        {
            scanf("%d",&fa[i]);
            vec[fa[i]].push_back(i);
        }
        dfs(1);

        for(int i=1;i<=n;i++)
        {
            //cout<<qz[i]<<" ";
            ans+=mex[i];
        }
        //cout<<endl;

        printf("%d\n",ans);
    }
    return 0;
}
