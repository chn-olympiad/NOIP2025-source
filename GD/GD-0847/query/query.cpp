#include<bits/stdc++.h>

using namespace std;

int n,q;
long long a[50005];
long long pfs[50005];
unsigned long long MOD;
long long maxx[50005];
void init()
{
	for(int i=0;i<=n;i++)
	{
		maxx[i]=0;
	}
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>n>>q;
	MOD=1;
	for(int i=1;i<=60;i++)
	{
		MOD=MOD<<1;
		//cout<<MOD<<endl;
	}
	//cout<<MOD;
	pfs[0]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pfs[i]=pfs[i-1]+a[i];
	}
	int l,r;
	for(int i=1;i<=q;i++)
	{
		cin>>l>>r;
		int tl;
		init();
		for(int j=1;j<=n;j++)
		{
			tl=max(1,j-l+1);
			for(int k=tl;k<=min(n,j+r-1);k++)
			{
				maxx[j]=max(maxx[j],pfs[k+l]-pfs[k-1]);
			}
		}
		long long ans;
		ans=1*maxx[1];
		for(int j=2;j<=n;j++)
		{
			ans=ans^((j*maxx[j])%MOD);
			ans%=MOD;
		}
		cout<<ans<<'\n';
	}
}
