#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int mod=998244353;
int ans,n,m,a[5005];
int w[5005],book[5005];
struct node
{
	double x;
	int w,kx;
}b[5005];
bool cmp(node p1,node p2)
{
	if(p1.x==p2.x) return p1.kx>p2.kx;
	return p1.x>p2.x;
}
void dfs(int now)
{
	if(now==n+1)
	{
		for(int i=1;i<=n;i++) book[i]=0;
		int tmp=0,k=0,lst=m;
		for(int i=1;i<=n;i++) b[i]={a[i]*1.0/w[i],w[i],a[i]};
		sort(b+1,b+1+n,cmp);
		for(int i=1;i<=n;i++)
		{
			if(lst>=b[i].w) tmp+=b[i].kx,lst-=b[i].w,book[i]=1;
		}
		for(int i=1;i<=n;i++)
		{
			if(i>1&&book[i]&&!book[i-1]) break;
			if(book[i]) continue;
			int tmp2=tmp,nd=lst;
			for(int j=i;j<=n;j++)
			{
				if(book[j]) tmp2-=b[j].kx,nd+=b[j].w;
			}
			int mn=1e18,cn=1e18,k=1e18;
			for(int j=i-1;j>=1;j--)
			{
				if(nd>=b[i].w) break;
				if(book[j])
				{
					if(b[j].w==1)
					{
						if(b[j].kx<mn) mn=b[j].kx;
						else if(b[j].kx<cn) cn=b[j].kx;
					}
					if(b[j].w==2) k=min(k,b[j].kx);
				}
			}
			if(b[i].w-nd==1) tmp2-=mn;
			else if(b[i].w-nd==2) tmp2-=min(mn+cn,k);
			if(tmp2+b[i].kx>tmp) return;
		}
		// for(int i=1;i<=n;i++) cout<<w[i]<<' ';
		// cout<<endl;
		// for(int i=1;i<=n;i++) cout<<b[i].x<<' ';	
		// cout<<'\n'<<k<<endl;
		// cout<<'*'<<endl;
		ans++;
		return;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
	return;
}
int ksm(int b,int x)
{
	int res=1;
	while(x)
	{
		if(x&1) res=res*b%mod;
		b=b*b%mod;
		x>>=1;
	}
	return res;
}
signed main()
{
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=10) dfs(1);
		else ans=ksm(2,n);
		cout<<ans<<endl;
	}
	return 0;
}