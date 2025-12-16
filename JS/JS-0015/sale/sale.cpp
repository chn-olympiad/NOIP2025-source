#include<bits/stdc++.h>
using namespace std;
#define sz(v) (int)((v).size())
#define ALL(v) (v).begin(),(v).end()
#define rALL(v) (v).rbegin(),(v).rend()
#define srt(v) sort(ALL(v))
#define rev(v) reverse(ALL(v))
#define rsrt(v) sort(rALL(v))
#define uni(v) (v).resize(unique(ALL(v))-(v).begin())
#define lb(v,x) (int)(lower_bound(ALL(v),(x))-(v).begin())
#define ub(v,x) (int)(upper_bound(ALL(v),(x))-(v).begin())
#define inf 0x3f3f3f3f
using ll=long long;
using i128=__int128;
using pii=pair<int,int>;
using ld=long double;
const ll mod=998244353;
ll a[5005],pw2[5005];
ll C[5005][5005];
ll vval[5005];
int n,m;
int ok1[5005];
int seq[5005];
int s;
void solve()
{
	cin>>n>>m;
	s+=n;
	for(int i=1;i<=n;i++)
		vval[i]=0;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	ll ans=pw2[n];
	for(int i=1;i<=n;i++) seq[i]=i;
	sort(seq+1,seq+n+1,[&](int u,int v)
	{
		return make_pair(a[u],-u)<make_pair(a[v],-v);
	});
	int c0=0;
	for(int i=1;i<=n;i++)
	{
		while(a[seq[c0+1]]*2<=a[seq[i]]) c0++;
		int c2=n-i;
		int c1=n-1-c0-c2;
		int dest=m-1;
		int cur=c2*2+c1;
		int cnt=c2+c1;
		int po=c0;
		while(po&&ok1[po]) po--;
		for(int j=po+1;j<=n;j++) if(i!=j)
		{
			int id=seq[j];
			cnt--;
			ll val=0;
			if(j>i)
			{
				int v=cur-dest-1;
				if(v<0||v>cnt);
				else val=C[cnt][v];
			}
			else
			{
				int v=cur-dest;
				if(v<0||v>cnt);
				else val=C[cnt][v];
				cur--;
			}
			while(po&&a[seq[po]]+a[id]>=a[seq[i]])
				po--;
			vval[po]+=val;
			if(a[id]<a[seq[i]]) ans-=val;
		}
	}
	ans=(ans%mod+mod)%mod;
	for(int i=0;i<=n;i++)
	{
		vval[i]%=mod;
		ans=(ans+mod-vval[i]*(pw2[i]-1)%mod+mod)%mod;
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	const int n=5000;
	for(int i=0;i<=n;i++)
		C[i][0]=C[i][i]=1;
	for(int i=2;i<=n;i++)
		for(int j=1;j<n;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	pw2[0]=1;
	for(int i=1;i<=n;i++)
		pw2[i]=pw2[i-1]*2%mod;
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}