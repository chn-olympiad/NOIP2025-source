#include<algorithm>
#include<iostream>
#include<cstring>
#include<string>
#include<cstdio>
#include<cmath>
#include<queue>
#include<stack>
#include<set>
#include<map>
#define maxn 100005
using namespace std;

int read()
{
    int x=0,f=1;
    char c=getchar();
    while(!('0'<=c && c<='9'))
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while('0'<=c && c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}

int T,n,m;
int f[maxn];
int s[maxn];
int d[maxn];
int num,head[maxn];
struct Edge
{
    int last,to;
}edge[maxn<<1];

void add(int from,int to)
{
    edge[++num].last=head[from];
    edge[num].to=to;
    head[from]=num;
}

int dfs1(int x)
{
    if(!s[x])
        return 1;
    int sum=0,mx=0;
    for(int i=head[x];i;i=edge[i].last)
        if(edge[i].to!=f[x])
        {
            sum+=dfs1(edge[i].to);
            if(x==1)
               mx=max(s[edge[i].to],mx);
        }
    return sum+2+mx;
}

//int g[maxn];
//int ans[maxn];
int dfs(int x)
{
    //d[x]=d[f[x]]+1;
    if(!s[x])
        return 0;
    for(int i=head[x];i;i=edge[i].last)
        if(edge[i].to!=f[x])
            s[x]+=s[edge[i].to]+1;
    int mx=0;
    for(int i=head[x];i;i=edge[i].last)
        if(edge[i].to!=f[x])
            mx=max(mx,dfs(edge[i].to));
    return mx+s[x]+1;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--)
    {
        memset(s,0,sizeof(s));
        num=0;memset(head,0,sizeof(head));
        n=read();m=read();
        for(int i=2;i<=n;i++)
            f[i]=read(),s[f[i]]++,add(i,f[i]),add(f[i],i);
        if(m<3)
        {
            printf("%d\n",dfs1(1));
            continue;
        }
        printf("%d\n",dfs(1)+1);
    }
    return 0;
}

