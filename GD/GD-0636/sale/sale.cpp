#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
#define db double
#define ldb long double
#define pii piar<int,int>
#define ls(rt) (rt<<1)
#define rs(rt) (rt<<1|1)

const int N=5e3;
const int mod=998244353;
const int inv2=(mod+1)/2;

int n,m;
int a[N+5];
ll p2[N+5];
ll inv[N+5];
ll jie[N+5];

ll powmod(ll x,int y)
{
	ll ans=1;
	while(y)
	{
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}

ll C(int a,int b)
{
	if(a>b)swap(a,b);
	return jie[b]*inv[a]%mod*inv[b-a]%mod;
}

void solve()
{
	cin>>n>>m;
	for(int i = 1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n,[](int a,int b){return a>b;});
	ll ans=0;
//	for(int i = 1;i<=n;i++)cout<<a[i]<<' ';
//	cout<<endl;
	for(int i = 1;i<=n;i++)
	{
		int l=1;
		int r=n;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(a[mid]>a[i]/2)l=mid+1;
			else r=mid-1;
		}
		int j=r;
		while(i+1<=n&&a[i]==a[i+1])i++;
		int k=i;
		while(k-1>=1&&a[k-1]==a[i])k--;
//		cout<<i<<' '<<j<<endl;
		for(int cnt = 0;cnt<k;cnt++)
		{
			int len=m-i-cnt;
//			cout<<cnt<<' '<<len<<endl;
			if(len>j-i||len<0)continue;
			ans+=C(cnt,i-1)*C(len,j-i)%mod*p2[n-j]%mod;
		}
//		cout<<endl;
	}
//	cout<<ans<<endl;
	cout<<((p2[n]-ans)%mod+mod)%mod<<endl;
}

void init()
{
	p2[0]=1;
	for(int i = 1;i<=N;i++)p2[i]=p2[i-1]*2%mod;
	jie[0]=1;
	for(int i = 1;i<=N;i++)jie[i]=jie[i-1]*i%mod;
	inv[N]=powmod(jie[N],mod-2);
	for(int i = N;i>=1;i--)inv[i-1]=inv[i]*i%mod;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	int t=1;
	cin>>t>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}

