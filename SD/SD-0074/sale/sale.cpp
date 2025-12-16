#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
using namespace std;
const int N=10000+10;
const int inf=0x3f3f3f3f3f3f3f3f;
const int mod=998244353;
int c,T;
int n,m;
int a[N];
bool cmp(int a,int b)
{
	return a>b;
}
int fpm(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
int fac[N],inv[N];
void init()
{
	fac[0]=inv[0]=1;
	for(int i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod,inv[i]=fpm(fac[i],mod-2);
}
int C(int n,int m)
{
	if(n<0) return 0;
	if(n<m) return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void add(int &x,int y)
{
	x=x+y;
	while(x>=mod) x-=mod;
	while(x<0) x+=mod;
}
unordered_map<int,int> mp; 
void solve()
{
	mp.clear();
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],mp[a[i]]++;
	sort(a+1,a+n+1,cmp);
	if(mp[a[n]]==n)
	{
		cout<<fpm(2,n)<<endl;
		return ;
	}
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		int cnt=1;
		for(int j=i-1;j>=1;j--)
		{
			if(a[j]==a[j+1]) cnt++;
			else break;
		}
		int tot=mp[a[i]]-cnt;
		int p=n;
		//性价比严格>,恰好花完
		if(i==1||cnt!=1)
		{
			for(int j=i-cnt;j>=1;j--)
			{
				while(p>i&&min(a[i],a[j]/2)>=a[p]&&a[p-1]!=a[i]) p--;
				add(ans,C(mp[a[i]],cnt)*fpm(2,n-p)%mod*C(j-1,m-i-1)%mod); 
			}
		}
		p=n; 
		//性价比严格>,在后面又选了一个
		for(int j=i-cnt;j>=1;j--)
		{
			while(p>i&&min(a[i],a[j]/2)>=a[p]&&a[p-1]!=a[i+1]) p--;
			add(ans,C(mp[a[i]],cnt)*(fpm(2,n-(i-cnt)-mp[a[i]]))%mod*C(j-1,m-i-2)%mod); 
		}
		//性价比>=,恰好花完
		p=n;
		while(a[i]/2>=a[p]) p--;
		if(i==1||cnt!=1)
		{
			for(int j=0;j<=cnt;j++)
			{
				add(ans,C(mp[a[i]],j)*fpm(2,n-p)%mod*C(i-cnt,m-i-(cnt-j))%mod); 
			}
		}
		//性价比>=,又选 1
		for(int j=0;j<=cnt;j++)
		{
			add(ans,C(mp[a[i]],j)*(fpm(2,n-(i-cnt)-mp[a[i]]))%mod*C(i-cnt,m-i-(cnt-j)-1)%mod);
		}
	}
	cout<<ans<<endl;
}
signed main()
{
	//freopen("sale.in","r",stdin);
	//freopen("sale.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	init();
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
