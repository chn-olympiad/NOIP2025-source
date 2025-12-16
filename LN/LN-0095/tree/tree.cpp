#include<bits/stdc++.h>
using namespace std;
int cnt,p;
int t,n,m,fa[10010],d[10010],son[10010],po[10010],val[10010],num[10010],head[10010];
queue<int>dep[810];
struct edge
{
    int to,nxt;
}e[10010];
void add(int u,int v)
{
    e[++cnt].to=v;
    e[cnt].nxt=head[u];
    head[u]=cnt;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        dep[0].push(1);
        cnt=0;
        for(int i=1;i<=10010;i++)
        {
            son[i]=0;
            po[i]=1;
            head[i]=0;
        }
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
            add(fa[i],i);
            d[i]=d[fa[i]]+1;
            son[fa[i]]++;
            dep[d[i]].push(i);
        }
        for(int i=n;i>1;i--)po[fa[i]]+=po[i];
        for(int i=m;i>=0;i--)
        {
            while(!dep[i].empty())
            {
                p=dep[i].front();dep[i].pop();
                if(son[p]==0){num[p]=0;val[p]=1;}
                if(son[p]==1){num[p]=num[e[head[p]].to]+1;val[p]=val[e[head[p]].to]+num[p]+1;}
                if(son[p]>1)
                {
                    int ma=0,x=0,al=0;
                    for(int i=head[p];i;i=e[i].nxt)
                    {
                        ma=max(ma,max(po[p]+val[i],num[i]+2+val[i]));
                    }
                    val[p]=ma;
                }
            }
        }
        cout<<val[1];
    }
    return 0;
}
