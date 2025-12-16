#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=10005,MOD=998244353;
inline int add(int a,int b){return a+b>=MOD?a+b-MOD:a+b;}
inline int mul(int a,int b){return (ll)a*b%MOD;}

int n,m;
struct node{int val,id;}a[N];
ll pw[N],sum[N];
ll fra[N],inv[N];

ll qpow(ll a,ll b)
{
	ll s=1;
	while(b)
	{
		if(b&1) s=s*a%MOD;
		a=a*a%MOD;
		b/=2;
	}
	return s;
}

void init()
{
	const int n=10000;
	fra[0]=1;
	for(int i=1;i<=n;i++) fra[i]=fra[i-1]*i%MOD;
	inv[n]=qpow(fra[n],MOD-2);
	for(int i=n-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%MOD;
	pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%MOD;
	return ;
}

ll C(int n,int m)
{
	if(n<m||n<0||m<0) return 0;
	return fra[n]*inv[m]%MOD*inv[n-m]%MOD;
}

bool cmp(node x,node y)
{return x.val!=y.val?x.val>y.val:x.id<y.id;}

void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].val,a[i].id=i;
//	cout<<a[4].val+a[2].val<<"\n";
	sort(a+1,a+n+1,cmp);
//	for(int i=1;i<=n;i++) cout<<a[i].val<<' ';cout<<'\n';
	ll res=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=n,k=i+2;j>i;j--)
		{
			while(a[j].val*2<=a[i].val&&j>i) j--;
			if(j<=i||a[j].val==a[i].val) break;
			while(k<=n&&a[j].val+a[k].val>=a[i].val) k++;
//			if(k>n) break;
//			cout<<i<<" "<<j<<" "<<k<<'\n';
//			cout<<mul(pw[n-k+1]-1,C(j-2,m-i-1))<<" "<<C(j-2,m-i-1)<<'\n';
			if(k<=n) res=add(res,mul(pw[n-k+1]-1,C(j-2,m-1-i)));
			res=add(res,C(j-2,m-i-1));
		}
	}
//	cout<<res<<'\n';
	cout<<(pw[n]-res+MOD)%MOD<<'\n';
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c,_;cin>>c>>_;
	while(_--) solve();
	return 0;
} 
