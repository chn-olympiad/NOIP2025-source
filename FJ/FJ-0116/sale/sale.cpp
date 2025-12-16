#include<bits/stdc++.h>

using namespace std;
#define int long long
const int N=5e3+10;
const int mod=998244353;
const int pd[26]={0,0,0,0,0,0,0,2,2,2,13,13,13,0,2,2,-1,-2,12,13,13};

int c,T;
int n,m;
int a[N],nxt[N];
int w[N],f[N];
int ans;

struct h{
	int v,w;
}b[N];
bool cmp(h a,h b){return a.v==b.v? a.w>b.w:a.v>b.v;}

int _2[N]={1};
int fac[N]={1},ifac[N];

int qpow(int base,int power)
{
	int res=1;
	while(power)
	{
		if(power%2)  res=res*base%mod;
		base=base*base%mod;
		power/=2;
	}
	return res;
}

int C(int n,int m){return fac[n]*ifac[n-m]%mod*ifac[m]%mod;}

void init()
{
	for(int i=1;i<5001;i++)
	{
		_2[i]=_2[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
	}
	ifac[5000]=qpow(fac[5000],mod-2);
	for(int i=4999;i>=0;i--) ifac[i]=ifac[i+1]*(i+1)%mod;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	init();
	cin>>c>>T;
	if(pd[c]==13)
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i],f[i]=0;
			if(m==1)
			{
				cout<<_2[n]<<'\n';
				continue;
			}
			sort(a+1,a+1+n);
			for(int i=n;i>0;i--)
			  if(a[i]==a[i+1]) nxt[i]=nxt[i+1];
			  else nxt[i]=i;
			for(int i=n;i>=1;i--)
			{
				ans=0;
				for(int j=i+1;j<=nxt[i];j++) f[i]=(f[i]+f[j])%mod;
				for(int j=0;j<=n-nxt[i];j++)
				{
					int now=m-nxt[i]+i-1-j;
					if(now<=0) ans=(ans+C(n-nxt[i],j))%mod;
					else if(now%2)
					{
						if((n-nxt[i]-j)*2<now) ans=(ans+C(n-nxt[i],j))%mod;
					}
					else ans=(ans+C(n-nxt[i],j))%mod;
				}
				f[i]=(f[i]+ans)%mod;
			}
			ans=1;
			for(int i=1;i<=n;i++) ans=(ans+f[i])%mod;
			cout<<ans<<'\n';
		}
		return 0;
	}
	
	if(pd[c]==2)
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			ans=3;
			sort(a+1,a+1+n);
			for(int i=2;i<=n;i++)
			{
				ans=(ans+_2[i-1])%mod;
				if(a[i]+a[i]>a[n])
				{
					int l=1,r=i-1,mid;
					while(l<=r)
					{
						mid=(l+r)/2;
						if(a[mid]+a[i]>=a[n]) r=mid-1;
						else l=mid+1; 
					}
					ans=(ans-_2[r]+mod)%mod;
				}
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
	
	if(pd[c]==-1||pd[c]==12)
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<_2[n]<<'\n';
		}
		return 0;
	}
	
	if(pd[c]==-2)
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+1+n);
			ans=_2[n];
			if(a[1]+a[1]>a[2]&&a[1]-a[2]) ans=(ans-1+mod)%mod;
			cout<<ans<<'\n';
		}
		return 0;
	}
	
	if(c<6)
	{
		while(T--)
		{
			ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int k=0;k<_2[n];k++)
			{
				int o=k;
				for(int i=1;i<=n;i++)
				{
					b[i].w=w[i]=o%2+1,o/=2;
					if(w[i]==1) b[i].v=a[i]+a[i];
					else b[i].v=a[i];
				}
				for(int i=1;i<=m;i++) f[i]=0;
				sort(b+1,b+1+n,cmp);
				
				int s1=0,s2=0;
				int pos=1,now=m;
				while(pos<=n)
				{
					if(b[pos].w<=now)
					{
						now-=b[pos].w;
						s1+=b[pos].v*b[pos].w;
					}
					pos++;
				}
				for(int i=1;i<=n;i++)
				  for(int j=m;j>=w[i];j--)
					f[j]=max(f[j],f[j-w[i]]+a[i]);
				for(int i=1;i<=m;i++) s2=max(s2,f[i]);
				
				if(s2+s2==s1) ans++;
			}
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}
