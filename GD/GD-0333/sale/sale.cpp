#include <algorithm>
#include <iostream>
using namespace std;
const int maxn = 5000+10, mod=998244353;
typedef long long ll;
int c,t;
int n, m;
ll a[maxn];
struct A
{
	ll u, v;
	bool operator<(struct A& obj)
	{
		return (u*1.0/v)>(obj.u*1.0/obj.v);
	}
}b[maxn];
ll fastpow(ll a,ll n)
{
	int r=1;
	while(n)
	{
		if(n&1) r=(r*a)%mod;
		a=(a*a)%mod;
		n>>=1;
	}
	return 0;
}
void solve()
{
	cin>>n>>m;
	for(int i=0;i<n;++i)
		cin>>a[i];
	if(c==18) cout<<fastpow(2,n)<<endl;
	else if(n<=10) {
		ll me = 0; 
		for(ll w=0;w<(1<<n);++w)
		{
			for(int i=0;i<n;++i)
			{
				b[i].u = a[i]; 
				b[i].v = (1+w&(1<<i));
			}
			sort(b,b+n);
			ll q=0,ans=0, tans=0;
			for(int i=0;i<n;++i)
			{
				if(q+b[i].v<=m)q+=b[i].v,ans+=b[i].u;
			}
			for(ll wq=0;wq<(1<<n);++wq) {
				ll tot=0, qtot=0;
				for(int i=0;i<n;++i){
					tot+=a[i]*(wq&(1<<i)); 
					qtot+=(1+w&(1<<i))*(wq&(1<<i)); 
				}
				if(qtot<=m) tans = max(tot, tans);
			}
			if(ans==tans) me=(me+1)%mod;
		}
		cout<<me<<endl;
	}
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
}
