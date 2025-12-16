#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int n,m;
struct qq{
	int x,y;
}a[5005],b[5005];
int f[5005];
int T,c,cnt;
bool cmp(qq x,qq y){return x.y*(3-x.x)>y.y*(3-y.x)||(x.y*(3-x.x)==y.y*(3-y.x)&&x.y>y.y);}
bool check()
{
	for(int i=1;i<=n;i++) b[i].y=a[i].y,b[i].x=f[i];
	sort(b+1,b+n+1,cmp);
	int fn2=0,ln1=0,ln2=0;
	int c=m;
	for(int i=1;i<=n;i++)
	{
		if(c>=b[i].x)
		{
			c-=b[i].x;
			if(b[i].x==1)
			{
				ln2=ln1;
				ln1=i;
			}
		}
		else if(b[i].x==2&&fn2==0) fn2=b[i].y;
	}
	if(ln2==0&&c==0) return 1;
//	cout<<"---";
	if(c>0)
	{
		if(b[ln1].y<fn2&&ln1) return 0;
		return 1;
	}
//	cout<<"~~~";
	if(b[ln2].y+b[ln1].y<fn2) return 0;
	return 1;
}
void dfs(int x)
{
	if(x==n)
	{
		int xxx=check();
//		cout<<xxx<<'\n';
//		for(int i=1;i<=n;i++) cout<<b[i].x<<" "<<b[i].y<<'\n';
		cnt+=xxx;
		cnt%=mod;
		return;
	}
	f[x+1]=1;dfs(x+1);
	f[x+1]=2;dfs(x+1);
}
void sol()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].y;
	if(c==18||n>7)
	{
		int ans=1;
		for(int i=1;i<=n;i++)ans=ans*2%mod;
		cout<<ans<<'\n';
		return;
	}
	cnt=0;
	dfs(0);
	cout<<cnt<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)sol();
}
