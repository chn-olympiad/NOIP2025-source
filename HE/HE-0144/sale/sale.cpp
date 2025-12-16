#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T;
int n,m;

int qpow(int a,int b)
{
	int res=1ll;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

signed main() 
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		vector<int> s(n);
		int sum=0;
		bool vis=true;
		for(int i=0;i<=n;i++)
		{
			cin>>s[i],sum+=s[i];
			if(s[i]!=s[i-1]&&i>0) vis=false;
		}
		if(vis)
		{
			if(m>=2*n) cout<<qpow(2,n)%mod<<"\n";
			else
			{
				int x=m-n;
				int ans=1;
				for(int i=n-x+1;i<=n;i++) ans*=i%mod;
				cout<<ans%mod<<"\n";
			}
		}
		sort(s.begin(),s.end());
		if(m==2)
		{
			int ans=0;
			if(s[n-1]+s[n-2]>=sum-s[n-1]-s[n-2]) ans++;
			if(s[n-1]>=sum-s[n-1]) ans++;
			cout<<ans<<"\n";
		}
		else if(m==2*n-1) cout<<((qpow(2,n)%mod-1)%mod+mod)%mod<<"\n"; 
		else if(m==2*n-2) cout<<((qpow(2,n)%mod-2)%mod+mod)%mod<<"\n";
	}
	
	return 0;
}
