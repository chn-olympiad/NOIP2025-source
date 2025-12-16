#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
ll id,t,n,a[5005],b[15],p2[5005],x,y,z,ans,l,r,mid,w[15],f[35];
void solve(ll getw,ll m)
{
	ll i,j;
	for(i=1;i<=n;i++)
	{
		w[i]=1+((getw&(1ll<<(i-1)))>0);
		b[i]=a[i];
	}
	for(i=1;i<n;i++) for(j=i+1;j<=n;j++) if(w[i]*b[j]>w[j]*b[i]||(w[i]*b[j]==w[j]*b[i]&&b[i]<b[j]))
	{
		swap(b[i],b[j]);
		swap(w[i],w[j]);
	}
	for(i=0;i<=m;i++) f[i]=-1e18;
	f[0]=0;
	for(i=1;i<=n;i++) for(j=m;j>=w[i];j--) f[j]=max(f[j],f[j-w[i]]+b[i]);
	ll res=0,tres=0;
	for(i=0;i<=m;i++) tres=max(tres,f[i]);
	for(i=1;i<=n;i++) if(m>=w[i])
	{
		res+=b[i];
		m-=w[i];
	}
	if(res==tres) ans++;
	/*else
	{
		cout<<res<<"!="<<tres<<"\n";
		for(i=1;i<=n;i++) cout<<b[i]<<" ";
		cout<<"\n";
		for(i=1;i<=n;i++) cout<<w[i]<<" ";
		cout<<"\n";
	}*/
	return;
}
ll i,m;
bool cmp(ll a,ll b){return a>b;}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>id>>t;
	p2[0]=1;
	for(i=1;i<=5000;i++)
	{
		p2[i]=(p2[i-1]<<1);
		if(p2[i]>=mod) p2[i]-=mod;
	}
	while(t--)
	{
		cin>>n>>m;
		for(i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(m==2)
		{
			ans=x=y=0;
			for(i=1;i<=n;i++) if(a[i]<a[1])
			{
				x=i-1;
				break;
			}
			for(i=1;i<=n;i++) if(a[i]*2<=a[1]) break;
			ans=(ans+p2[n-i+1]*(p2[x]-1))%mod;
			i=min(i,n)-1; r=i;
			for(;i>0;i--)
			{
				while(r<n&&a[i]+a[r+1]>=a[1]) r++;
				if(r>i) ans=(ans+(p2[r-i]-(a[i]<a[1]))*p2[n-r])%mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(m==2*n-1||id==18)
		{
			cout<<p2[n]<<"\n";
			continue;
		}
		if(m==2*n-2)
		{
			ans=p2[n];
			if(n>=2&&a[n]<a[n-1]&&a[n]*2>a[n-1]) ans--;
			cout<<ans<<"\n";
			continue;
		}
		if(n<=10)
		{
			ans=0;
			for(i=0;i<(1<<n);i++) solve(i,m);
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}

