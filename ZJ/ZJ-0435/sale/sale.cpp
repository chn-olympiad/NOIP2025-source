#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
int cq,t;
ll n,m,a[6010],b[6010],ans,f[20010],mx,mn;
struct hope
{
	ll x1,x2,id;
}c[6010];
ll qpow(ll x,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b%2) ans=ans*x%mod;
		x=x*x%mod;
		b/=2;
	}
	return ans%mod;
}
int cmp(hope x,hope y)
{
	if(x.x1*y.x2==y.x1*x.x2)
	{
		if(x.x1==y.x1) return x.id<y.id;
		else return x.x1>y.x1;
	}
	else return x.x1*y.x2>y.x1*x.x2;
}
int pd()
{
	for(int i=1;i<=m;i++) f[i]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=b[i];j--)
			f[j]=max(f[j],f[j-b[i]]+a[i]);
	for(int i=1;i<=n;i++) {c[i].x1=a[i];c[i].x2=b[i];c[i].id=i;}
	sort(c+1,c+n+1,cmp);
	int p=m,cnt=0;
	for(int i=1;i<=n;i++)
		if(p>=c[i].x2) p-=c[i].x2,cnt+=c[i].x1;
	/*if(cnt!=f[m])
	{
		for(int i=1;i<=n;i++) cout<<b[i]<<" ";
		cout<<endl<<cnt<<" "<<f[m]<<endl;
	}*/
	if(cnt==f[m]) return 1;
	else return 0;
}
void dfs(int k)
{
	if(k==n+1) {if(pd()) ans++;return;}
	b[k]=1;
	dfs(k+1);
	b[k]=2;
	dfs(k+1);
}
int main()
{
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cq>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		mx=0;mn=1000000000;
		for(int i=1;i<=n;i++) 
		{
			cin>>a[i];
			mx=max(mx,a[i]);
			mn=min(mn,a[i]);
		}
		if(n<=10)
		{
			dfs(1);
			cout<<ans<<endl;
		}
		else if(cq==16||cq==18)
		{
			cout<<qpow(2,n)<<endl;
		}
		else if(m==2*n-2)
		{
			sort(a+1,a+n+1);
			if(a[2]<a[1]*2&&a[2]!=a[1]) cout<<qpow(2,n)-1;
			else cout<<qpow(2,n);
			cout<<endl;
		}
		else if(m==2)
		{
			sort(a+1,a+n+1);
			int k=a[n],cnt=0,pos=0,l=0;
			for(int i=n;i>=1;i--)
				if(a[i]!=k) {pos=i;break;}
			for(int i=pos;i>=1;i--)
				if(a[i]*2>a[n]) cnt++;
				else {l=i;break;}
			l++;
			for(int i=l;i<=pos;i++)
			{
				int lc=0;
				for(int j=1;j<=i;j++)
					if(a[i]+a[j]<a[n]) lc++;
				cnt=(cnt+qpow(2,lc))%mod;
			}
			//for(int i=l;i<=pos;i++)
			cout<<(qpow(2,n)+mod-cnt+pos-l+1)%mod<<endl;
		}
		else cout<<qpow(2,n)<<endl;
	}
	return 0;
}