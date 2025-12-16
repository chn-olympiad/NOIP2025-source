#include<bits/stdc++.h>
const int N=5e4+5;
typedef unsigned long long ull;
typedef long long ll;

using namespace std;

ll s[N],a[N];

/*int f[N][40][20];
void init(int n)
{
	for(int u=1;u<=n;++u)
	{
		for(int i=1;i<=32;++i)
		{
			f[u][i][0]=s2[u][i];
			for(int j=1;j<=18;++j)
				f[u][i][j]=max(f[u][i][j-1],f[u][i+(1<<(j-1))][j-1]);
		}
	}
}*/

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n;cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=n;++i) s[i]=s[i-1]+a[i];
	int q;cin>>q;
		while(q--)
		{
			int l,r;ull ans=0;
			cin>>l>>r;
			for(ull i=1;i<=n;++i)
			{
				ll ki=-1e18;
				for(int len=l;len<=r;++len)
					for(int j=max((int)i-len+1,1);j<=i&&len+j-1<=n;++j)
						ki=max(ki,s[j+len-1]-s[j-1]);
				ull t=ki;
				ans=ans^(i*t);
			}
			cout<<ans<<"\n";
		}
		
	return 0;
}
