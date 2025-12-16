#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
int n,m,a[N],q[N];
ll s[N],v[N],res[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>m;
	while(m--)
	{
		int L,R; cin>>L>>R;
		for(int i=1;i<=n;i++) res[i]=-1e18;
		for(int i=L;i<=R;i++)
		{
			for(int j=1;j<=n-i+1;j++) v[j]=s[j+i-1]-s[j-1];
			for(int j=n-i+2;j<=n;j++) v[j]=-1e18;
			int h=1,t=0;
			for(int j=1;j<=n;j++)
			{
				while(h<=t&&q[h]<=j-i) h++;
				while(h<=t&&v[q[t]]<v[j]) t--;
				q[++t]=j,res[j]=max(res[j],v[q[h]]);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++) ans^=(ull)(i)*res[i];
		cout<<ans<<"\n";
	}
	return 0;
}