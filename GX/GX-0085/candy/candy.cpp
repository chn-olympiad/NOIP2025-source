#include<bits/stdc++.h>
typedef long long ll;
const int N=1e5+10;
using namespace std;
int n;
ll m;
int x[N],y[N];
bool op[N];
int ans,mn=0x7fffffff;
bool ok=1;
void dfs(int s,ll cnt,ll cntp,int tot)
{
    if(cnt>=m and cntp<=m)
    {
        ans=max(ans,tot);
        return ;
    }
    for(int i=1;i<=n;++i)
    {
        op[i]=!op[i];
        if(op[i]==1)dfs(i,cnt+x[i],cnt,tot+1);
        else dfs(i,cnt+y[i],cnt,tot+1);
        op[i]=!op[i];
    }
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i)
    {
        scanf("%d%d",&x[i],&y[i]);
        if(ok==1 and x[i]!=y[i])ok=0;
        else if(ok==1)mn=min(mn,x[i]);
    }
    if(!ok)dfs(0,0,0,0);
    else ans=ceil(m/(ll)mn);
    cout<<ans;
    return 0;
}
