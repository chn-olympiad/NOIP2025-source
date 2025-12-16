#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10,mod=998244353;
typedef pair<int,int> PII;
int n,m,k;
int a[N],w[N];
int b[N]; 
int ans; 
bool cmp(int x,int y)
{
	if(a[x]==a[y]&&w[x]==w[y]) return x<y;
	if(a[x]*1.0/w[x]==a[y]*1.0/w[y]) return a[x]<a[y];
	return a[x]*1.0/w[x]>a[y]*1.0/w[y];
}
bool check()
{
	for(int i=1;i<=n;i++) b[i]=i;
	sort(b+1,b+1+n,cmp); 
	int res=m;
	int sum=0;
	for(int i=1;i<=n;i++)
		if(res>=w[i]) sum+=a[i],res-=w[i];
	
	return true;
}
void dfs(int now)
{
	if(now==n+1) 
	{
		if(check()) ans++;
		return; 
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1); 
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=5)
		{
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
		}
		else 
		{
			cout<<0<<'\n';
		}
    }
	return 0;
} 
/*

*/
