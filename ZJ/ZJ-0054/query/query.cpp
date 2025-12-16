#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[1000010];
int rk[1000010];
pair<long long,int> now[1000010];
int lst[1000010],nxt[1000010];
int top,sta[1000010];
int fa[1000010];
int find(int x)
{
    return x==fa[x]?x:fa[x]=find(fa[x]);
}
long long mn[20][100010];
long long query(int l,int r)
{
    if(l>r) return 1145141919810975123ll;
    int len=__lg(r-l+1);
    return min(mn[len][l],mn[len][r-(1<<len)+1]);
}
int cnt,head[1000010];
struct Edge
{
    int to,next;
    long long val;
}edge[1000010];
void add(int u,int v,long long w)
{
    // printf("u:%d v:%d w:%d\n",u,v,w);
    edge[++cnt].to=v,edge[cnt].val=w,edge[cnt].next=head[u],head[u]=cnt;
}
priority_queue<pair<long long,int> > p;
unsigned long long ans[1000010];
unsigned long long solve(int l,int r)
{
    cnt=0;
    for(int i=0;i<=n;i++) fa[i]=i,head[i]=0;
    for(int i=1;i<=n;i++)
    {
        int pos=now[i].second;
        int nowl=max(0,pos-r),nowr=pos-l;
        if(nowl>nowr) continue;
        if(nowl<=lst[pos]) add(pos,lst[pos],a[pos]-query(nowl,min(lst[pos],nowr)));
        long long mn=1145141919810975123ll;
        for(int i=find(nowl);i<=nowr;i=find(i))
        {
            if(a[i]<mn) add(pos,i,a[pos]-a[i]),mn=a[i];
            fa[i]=find(i+1);
        }
    }
    while(!p.empty()) p.pop();
    for(int u=n;u>=1;u--)
    {
        for(int i=head[u];i;i=edge[i].next)
        {
            if(!p.empty()&&edge[i].val<=p.top().first&&p.top().second<=edge[i].to) continue;
            p.push(make_pair(edge[i].val,edge[i].to));
        }
        while(!p.empty()&&p.top().second>=u) p.pop();
        ans[u]=p.top().first;
    }
    // for(int i=1;i<=n;i++) printf("%llu ",ans[i]);
    // printf("\n");
    unsigned long long answer=0;
    for(int i=1;i<=n;i++) answer^=ans[i]*i;
    return answer;
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]),a[i]+=a[i-1],now[i]=make_pair(-a[i],i);
    sort(now+1,now+n+1);
    for(int i=1;i<=n;i++) rk[now[i].second]=i;
    sta[top=1]=0;
    for(int i=1;i<=n;i++)
    {
        while(top&&rk[sta[top]]>rk[i]) top--;
        lst[i]=sta[top],sta[++top]=i;
    }
    for(int i=0;i<=n;i++) mn[0][i]=a[i];
    for(int i=1;i<=__lg(n);i++) for(int j=0;j<=n;j++) mn[i][j]=min(mn[i-1][j],mn[i-1][j+(1<<(i-1))]);
    scanf("%d",&q);
    for(int i=1;i<=q;i++)
    {
        int l,r;
        scanf("%d%d",&l,&r);
        printf("%llu\n",solve(l,r));
    }
    // cerr<<clock()<<endl;
    return 0;
}