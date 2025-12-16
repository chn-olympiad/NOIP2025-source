#include <bits/stdc++.h>

using namespace std;
int T;
const int maxn=8000+10;
int n,m0,m;
int p[maxn];
vector<int> son[maxn];
int ans=0;
int d[maxn];
void dfs0(int np)
{
    for(int nt:son[np])
    {
        d[nt]=d[np]+1;
        m=max(m,d[nt]);
        dfs0(nt);
    }
}
bitset<20> bs[20];
int a[maxn];
int dfsII(int np)
{
    int ans=0;
    bs[np][a[np]]=1;
    for(int j:son[np])
    {
        ans+=dfsII(j);
        bs[np]|=bs[j];
    }
    for(int i=0;i<=n;++i)
    {
        if(!bs[np][i])return ans+i;
    }
    return ans;
}
int dfsI(int np)
{
    if(np==n)
    {
        for(int i=1;i<=n;++i)bs[i]=0;
        return dfsII(1);
    }
    int ans=0;
    for(int i=0;i<n;++i)
    {
        a[np]=i;
        ans=max(dfsI(np+1),ans);
    }
    return ans;
}
void solveI()
{
    printf("%d\n",dfsI(1));
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&m0);
        m=0;
        for(int i=1;i<=n;++i)
        {
            son[i].clear();
        }
        d[1]=0;
        for(int i=2;i<=n;++i)
        {
            scanf("%d",&p[i]);
            son[p[i]].push_back(i);
        }
        dfs0(1);
        //if(n<=13)
        {
            solveI();
        }
        //else{solveII();}
    }
    return 0;
}
