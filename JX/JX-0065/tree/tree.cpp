#include<bits/stdc++.h>
using namespace std;
int n,m,e[100500],ne[100500],w[100500],h[100500],co[100500],dyn[100500],low[100500],st[100500],sum,idx,t,a;
void add(int a,int b)
{
    e[++idx]=b;ne[idx]=h[a];h[a]=idx;

}
int dog(int x)
{
    int sum=0,cnt=0,maxx=0;
    for(int i=h[x];i;i=ne[i])
    {
        int v=e[i];
        if(st[v]!=0)
        {
        sum+=dog(v);
        maxx=max(maxx,co[v]);
        }
        else cnt++;
    }
    if(maxx==0)
    {
        sum+=cnt+2;
        co[x]=cnt;
        return sum;
    }
    else
    {
        co[x]=maxx+cnt+1;
        sum+=co[x]+1;
        return sum;
    }
}

int main()
{
freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
cin>>t;
while(t--)
{
    sum=0,idx=0;
    memset(h,0,sizeof(h));
    memset(co,0,sizeof(co));
    memset(st,0,sizeof(st));
    cin>>n>>m;
    for(int i=2;i<=n;i++)
    {
        cin>>a;
        add(a,i);
        st[a]++;
    }
    sum=dog(1);
    cout<<sum;

}

return 0;
}
