#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pr pair<ll,ll> //ע�⣡
#define fi first
#define se second
using namespace std;
const ll N =50004;
ll n,m;
ll a[N];
ll A,B,C; 
ll read()
{
	char p=getchar();
	ll zz=1,ans=0;
	while(p<'0'||p>'9') 
	{
		if(p=='-') zz=-1;
		p=getchar();
		
	}
	while(p>='0'&&p<='9')
	{
		ans=ans*10+p-'0';
		p=getchar();
		
	}
	return ans*zz;
}
struct Tree{
	ll l,r,maxn,lz;
}f[8*N];
void build(ll u,ll l,ll r)
{
	f[u].l=l,f[u].r=r; 
	if(l==r) {
		f[u].maxn=-1e12;
		return ;
	}
	ll mid=l+r>>1;
	build(u*2,l,mid);
	build(u*2+1,mid+1,r); 
	f[u].maxn=-1e12;
}
void downspd(ll x)
{
	if(f[x].lz)
	{
		ll lazy=f[x].lz;
		f[x].lz=0;
		f[x*2].maxn=max(f[x*2].maxn,lazy);
		f[x*2+1].maxn=max(f[x*2+1].maxn,lazy);
		f[x*2].lz=max(f[x*2].lz,lazy);
		f[x*2+1].lz=max(f[x*2+1].lz,lazy);
	}
}
void change(ll u,ll l,ll r,ll c)
{
	if(f[u].l>=l&&f[u].r<=r)
	{
		f[u].maxn=max(f[u].maxn,c);
		f[u].lz=max(f[u].lz,c);
		return ;
	}
	downspd(u);
	ll mid=(f[u].l+f[u].r)>>1;
	if(l<=mid) change(u*2,l,r,c);
	if(r>=mid+1) change(u*2+1,l,r,c);
}
ll sum[N];
ll l,r;
ull mod=((ull)1<<63);
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(ll i=1;i<=n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	//	cout<<sum[i]<<" ";
	}
	
//	cout<<n;
//	if(n<=1000)
	{
		
		m=read();
		for(ll p=1;p<=m;p++)
		{
			unsigned long long z=0;
			l=read();
			r=read();
			for(ll i=1;i<=n;i++)
			{	
				ll ans=-1e15;
				for(ll len=l;len<=r;len++)
				{
					for(ll j=1;j+len-1<=n;j++)
					{
						if(i<j||i>j+len-1) continue;
	 					ans=max(ans,sum[j+len-1]-sum[j-1]);
						//cout<<j<<j+len-1<<" ";
						
					}
						
				}
				ull nans;
				if(ans<0) {
					nans=i*ans+mod;
					nans+=mod;
				}
				else nans=i*ans;
			//	cout<<nans<<' ';
				z=z^nans;
				
			}
			cout<<z<<endl;
		}
		return 0;
	}
	m=read();
	for(ll p=1;p<=m;p++)
	{
			unsigned long long z=0;
			l=read();
			r=read();
			if(l==r)
			{
				
			}
	}
//	for(ll )
	
//	printf("Hello,World!");
	return 0;
}
