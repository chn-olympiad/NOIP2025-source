#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-')f*=-1;
		ch=getchar();
	}	
	while(ch<='9'&&ch>='0')
	{
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}
const int N=5005,mod=998244353;
int n,m,a[N];
int f[N][N];
int pf[N],jc[N];
void pre()
{
	pf[0]=jc[0]=1;
	for(int i=1;i<=5000;i++)
	{
		(pf[i]=pf[i-1]*2)%=mod;
		(jc[i]=jc[i-1]*i)%=mod;
	}
}
int ksm(int x,int y)
{
	if(x==0||y==0)return 1;
	if(y==1)return x%mod;
	if(y%2==1)return ksm(x,y-1)*x%mod;
	return ksm(x*x%mod,y/2)%mod;
}
int C(int x,int y)
{
	int res=1;
	if(x<y)return 0;
	if(y==0)return 1;
	(res*=jc[x])%=mod;
	(res*=ksm(y,mod-2))%=mod;
	(res*=ksm(x-y,mod-2))%=mod;
	return res%mod;
}
bool cmp(int x,int y)
{
	return x>y;
}
map<int,int>mp;
map<int,int>vs;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int P=read(),T=read();
	pre();
	while(T--)
	{
		int flag=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			mp[a[i]]++;
//			if(mp[a[i]]>1)cout<<"youchongfu!";
			if(a[i]!=a[i-1]&&i-1>0)flag=1;
		}
		sort(a+1,a+n+1);
		if(m==2*n-1||!flag)
		{
			cout<<pf[n]%mod<<endl;
			continue;
		}
		int tot=pf[n]%mod;
		int sum=0,lx=1;
		if(m==2)
		{
			int ans=0;
			a[n+1]=0;
int i=n;
				if(a[i]==a[i+1])continue;
				for(int j=1;j<n;j++)
				{
					if(a[j]==a[j-1])continue;
					if(a[i]>=a[j]&&a[i]<=a[j]*2)
					{
						int pp=a[n]-a[j];
						int l=1,r=n;
						while(l<=r)
						{
							int mid=(l+r)>>1;
							if(a[mid]<pp)l=mid+1;
							else r=mid-1;
						}
						if(r)ans+=pf[r],ans%=mod;
					}
				}
			cout<<(tot+mod-ans)%mod<<endl;
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			int ql=0,qr=0;
			int l=1,r=n;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(a[mid]<a[i]*2)l=mid+1;
				else r=mid-1;
			}
			qr=r;
			l=1,r=n;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(a[mid]<a[i]+1)l=mid+1;
				else r=mid-1;
			}
			ql=l;
			if(mp[a[i]]==1)ql=i+1;
			if(ql>qr)continue;
			int bg=n-qr;
			int cnt=0;
			int rem=m;
			bg+=mp[a[i]]-(ql-i);
			if(bg>=rem)continue;
			else
			{
				for(int j=qr;j>=ql;j--)
				{
					if(rem-(qr-j)*2-bg*2-1>=2)continue;
					int pp=a[j]-a[i];
					l=1,r=n;
					while(l<=r)
					{
						int mid=(l+r)>>1;
						if(a[mid]<pp)l=mid+1;
						else r=mid-1;
					}
					if(r==0)continue;
					cnt+=pf[r]%mod*max(1ll,(C(bg,rem-bg*2-(qr-j)*2)+C(bg,rem-bg*2-1-(qr-j)*2)))%mod;
					cnt%=mod;
				}
			}
			sum+=cnt;
			sum%=mod;
		}
		cout<<(tot+mod-sum)%mod<<endl;
		mp.clear(),vs.clear();
	}
	return 0;
}
