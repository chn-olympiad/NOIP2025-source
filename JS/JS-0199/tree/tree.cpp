#include<bits/stdc++.h>
//#define int long long
#define il inline
#define rg register
using namespace std;
int rd()
{
    int f=1,x=0;char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
const int N=8e3+8,M=361;
int n,maxdep,dep[N],p[N],a[N],ans,h[M][M];
int calc()
{
    int ret=0;
    for(int i=n;i>0;--i)
    {
        h[i][a[i]]++;
        for(int j=0;j<n;++j)h[p[i]][j]+=h[i][j];
    }
    for(int i=1;i<=n;++i)
    {
        int pos=0;
        while(h[i][pos]!=0)pos++;
        ret+=pos;//pos就是MEX
        for(int j=0;j<n;++j)h[i][j]=0;
    }
    //cout<<ret<<endl;
    return ret;
}
void dfs(int d)
{
    if(d>n)
    {
        //for(int i=1;i<=n;++i)cout<<a[i]<<' ';
        ans=max(ans,calc());
        return;
    }
    for(int i=a[p[d]]-1;i>=0;--i)
    {
        a[d]=i;
        dfs(d+1);
    }
    return;
}
void solve()
{
    cin>>n>>maxdep;
    a[0]=n;ans=0;
    for(int i=2;i<=n;++i)cin>>p[i];
    dfs(1);
    cout<<ans<<endl;
    return;
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int _;cin>>_;
    while(_--)solve();    
    return 0;
}///8pts???
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/