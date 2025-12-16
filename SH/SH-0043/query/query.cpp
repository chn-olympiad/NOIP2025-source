#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=100005,M=3005;
char s1;
int n,q,a[N],b[N],f[M][M],g[M][M];
multiset<int>s;
unsigned long long ans;
char s2;
void solveBF()
{
	for(int len=1;len<=n;len++)
	{
		s.clear();
		for(int i=1;i<=n;i++)
		{
			if(i+len-1<=n) s.insert(b[i+len-1]-b[i-1]);
			if(i-len-1>=0) s.erase(s.find(b[i-1]-b[i-len-1]));
			f[i][len]=*s.rbegin();
		}
	}
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			int nw=-1e18;
			for(int j=l;j<=r;j++) nw=max(nw,f[i][j]);
			ans^=(unsigned long long)nw*i;
		}
		cout<<ans<<'\n';
	}
	return;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=b[i-1]+a[i];
	cin>>q;
	solveBF();
	//cerr<<fabs(&s2-&s1)/1024.0/1024<<endl;
	return 0;
}
