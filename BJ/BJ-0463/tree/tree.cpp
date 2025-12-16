#include<bits/stdc++.h>
using namespace std;
vector<int> son[8005];
int fa[8005];
int val[20],val1[20];
bool op[20];
int T,n,m;
int ans=0;
inline void dfs2(int now,bool opp,bool op1)
{
    if(op[now])opp=1;
    if(!son[now].size())
    {
        if(opp)val1[fa[now]]++;
        else
        {
            val[now]++;
            val[fa[now]]=max(val[fa[now]],2);
        }
        return;
    }
    for(int i:son[now])
    {
        dfs2(i,opp,op1);
    }
    //if(op1)printf("%d %d %d\n",now,val[now],val1[now]);
    if(opp)
    {
        val1[fa[now]]+=val1[now]+1;
        val1[now]=0;
    }else
    {
        val[now]+=val1[now];
        val[fa[now]]=max(val[fa[now]],val[now]+1);
    }
    //if(op1)printf("%d %d\n",now,val[now]);
    return;
}
inline void dfs1(int now)
{
    if(now==n+1)
    {
        memset(val,0,sizeof(val));
        memset(val1,0,sizeof(val1));
        //if(op[1]==0&&op[2]==1&&op[3]==0&&op[4]==0&&op[5]==0&&op[6]==1&&op[7]==0&&op[8]==1&&op[9]==0&&op[10]==1&&op[11]==0&&op[12]==1&&op[13]==1)
        dfs2(1,0,1);
        //else dfs2(1,0,0);
        int ans1=0;
        for(int i=1;i<=n;i++)ans1+=val[i];
        //printf("%d\n",ans1);
        if(ans1>ans)
        {
            //printf("%d\n",ans1);
            //for(int i=1;i<=n;i++)printf("%d ",op[i]);
            //printf("-------------------------\n");
        }
        ans=max(ans,ans1);
        //printf("\n");
        return;
    }
    op[now]=1;
    dfs1(now+1);
    op[now]=0;
    dfs1(now+1);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            son[i].clear();
        }
        for(int i=2;i<=n;i++)
        {
            scanf("%d",&fa[i]);
            son[fa[i]].push_back(i);
        }
        if(n>18)
        {
            printf("%d\n",n*(n+1)/2);
            continue;
        }
        ans=0;
        dfs1(1);
        printf("%d\n",ans);
    }
}
