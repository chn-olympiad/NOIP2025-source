#include <bits/stdc++.h>
using namespace std;
int n,m;
int x[100005];
int y[100005];
int ans=INT_MIN;
bool f[10005];

void dfs(int mn,int cnt)
{
    if(mn<0)return;
    if(mn==0)ans=max(ans,cnt);
    for(int i=1;i<=n;i++)
    {
        if(f[i]==true)
        {
            f[i]=false;
            dfs(mn-y[i],cnt+1);
            f[i]=true;
        }
        else 
        {
            f[i]=true;
            dfs(mn-x[i],cnt+1);
            f[i]=false;
        }
    }
    return;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
      cin>>x[i]>>y[i];
    if(n<=10)dfs(m,0);
    else
    {
		int minn=INT_MAX;
		for(int i=1;i<=n;i++)
		  minn=min(minn,x[i]);
		ans=m/minn;
	}
    cout<<ans<<endl;
    return 0;
}//!noip@Nov29,2025:dream
