#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10,mod=998244353;
ll w[N],ed[N],sm[N];
ll pw[N],f[N][2*N];
int c,t;
int n,m;
void solve()
{
	cin>>n>>m;
	memset(sm,0,sizeof(sm));
	memset(ed,0,sizeof(ed));
	memset(w,0,sizeof(ed));
	for(int i=1;i<=n;i++)cin>>w[i];
	if(m<2)
	{
		cout<<pw[n]<<'\n';
		return;
	}
	sort(w+1,w+n+1);
	for(int i=1;i<=n;i++)
	{
		ed[i]=n+1;sm[i]=i;
		for(int j=i+1;j<=n;j++)
		if(w[j]!=w[i]){sm[i]=j-1;break;}
		for(int j=i+1;j<=n;j++)
		if(w[j]>=w[i]*2){ed[i]=j;break;}
	}
	ll ans=0,LS=0;
	for(int i=n;i>=1;i--)
	if(sm[i]==i)
	{
		int l=0,lsl=0;LS=0;
		for(int r=i+1;r<ed[i];r++)
		{
			while(w[l+1]+w[i]<w[r])l++;
			while(w[lsl+1]*2<w[r])lsl++;
			ll R_any=f[n-r][m-2-(r-i-1)];
			ll L_any=pw[l];
			if(w[r]!=w[i])
			{
				ans+=R_any*L_any%mod;
				ans+=(2*(n-r)==(m-2-(r-i-1)-1))*
						pw[lsl];
				LS+=R_any*L_any%mod;
				LS+=(2*(n-r)==(m-2-(r-i-1)-1))*
						pw[lsl];
			}	
		}
	}
	else ans+=LS;
	ans=pw[n]-ans;
	cout<<(ans+mod)%mod<<'\n';
}
void pre()
{
	f[0][0]=1;
	for(int i=0;i<5000;i++)
	for(int j=0;j<10000;j++)
		(f[i+1][j+1]+=f[i][j])%=mod,
		(f[i+1][j+2]+=f[i][j])%=mod;
	pw[0]=1;
	for(int i=1;i<=5000;i++)
		pw[i]=pw[i-1]*2%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	pre();
	while(t--)solve();
}
