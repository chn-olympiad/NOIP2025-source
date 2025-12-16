#include<bits/stdc++.h>
using namespace std;
const int N=16010;
int T,n,m;
int head[N],to[N],nxt[N];
bitset<8001> is[8001];
struct node
{
    int dep,fat,id;
}num[N];
int tot=0;
long long ans=0;
inline void add(int x,int y)
{
    nxt[++tot]=head[x],head[x]=tot,to[tot]=y;
}
void dfs(int x,int fat)
{
    for(int i=head[x];i;i=nxt[i])
    {
        int y=to[i];
        if(y==fat)
            continue;
        dfs(y,x);
        is[x]|=is[y];
    }
    int a=0,b=0;
    int aa=0,bb=0;
  //  cout<<x<<"   ";
    for(int i=0;i<=8000;i++)
    {
       // cout<<is[x][i]<<" ";
        if(is[x][i]==0)
        {
            a=i;
           break;
        }
    }
 //   cout<<"\n";
 //   cout<<fat<<"   ";
    for(int i=0;i<=8000;i++)
    {
      //  cout<<is[fat][i]<<" ";
        if(is[fat][i]==0)
        {
            b=i;
            break;
        }
    }
  //  cout<<"\n";
    aa=a+1,bb=b+1;
    if(a>=b)
    {
        is[x][a]=1;
        ans+=aa;
        return ;
    }
    if(aa+b<=a+bb)
    {
        is[x][b]=1;
        ans+=a;
        return ;
    }
    else
    {
        is[x][a]=1;
        ans+=aa;
        return ;
    }
}
bool cmp(node A,node B)
{
    return A.dep<B.dep;
}
void dfs1(int x,int fat)
{
    num[x].dep=1;
    for(int i=head[x];i;i=nxt[i])
    {
        int y=to[i];
        if(y==fat)
            continue;
        dfs1(y,fat);
        num[x].dep=max(num[x].dep,num[y].dep+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=0;i<=n;i++)
            head[i]=0,is[i]=0,num[i].id=i,num[i].fat=0,num[i].dep=0;
        tot=0;
        ans=0;
        int fat=0;
        for(int i=2;i<=n;i++)
        {
            cin>>fat;
            add(fat,i);
            num[i].fat=fat;
        }
        num[1].fat=0;
        dfs1(1,0);
        sort(num+1,num+1+n,cmp);
        for(int i=0;i<=n;i++)
            head[i]=0;
        tot=0;
        for(int i=1;i<=n;i++)
        {
            add(num[i].fat,num[i].id);
           // cout<<num[i].fat<<" "<<num[i].id<<"\n";
        }
        dfs(1,0);
        cout<<ans<<"\n";
    }
    return 0;
}