#include<bits/stdc++.h>
using namespace std;
int read()
{
    int x=0;
    char c=getchar();
    while(c<'0'||c>'9')
        c=getchar();
    while(c>='0'&&c<='9')
    {
        x=(x<<3)+(x<<1)+(c^48);
        c=getchar();
    }
    return x;
}
int test_cnt;
int n,h;
long long ans;
vector<int> s[8100];
int ton[8100],val[8100],mex[8100];
void Tmex(int u,int fath)
{
    int v,i;
    ton[val[u]]++;
    for(i=0;i<s[u].size();i++)
    {
        v=s[u][i];
        if(v==fath)
            continue;
        Tmex(v,u);
    }
}
void Gmex(int u,int fath)
{
    int v,i;
    for(i=0;i<s[u].size();i++)
    {
        v=s[u][i];
        if(v==fath)
            continue;
        Gmex(v,u);
    }
    for(i=0;i<=n;i++)
        ton[i]=0;
    Tmex(u,fath);
    for(i=0;i<=n;i++)
    {
        if(!ton[i])
        {
            mex[u]=i;
            break;
        }
    }
}
long long Gans()
{
    int i;
    long long sum=0;
    for(i=0;i<=n;i++)
        ton[i]=0;
    Gmex(1,0);
    for(i=1;i<=n;i++)
        sum+=mex[i];
    return sum;
}
void dfs(int lev)
{
    int i;
    if(lev>n)
    {
        ans=max(ans,Gans());
        return;
    }
    for(i=0;i<=n;i++)
    {
        val[lev]=i;
        dfs(lev+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int p,i;
    test_cnt=read();
    while(test_cnt)
    {
        test_cnt--;
        ans=0;
        n=read();
        h=read();
        for(i=2;i<=n;i++)
        {
            p=read();
            s[i].push_back(p);
            s[p].push_back(i);
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
