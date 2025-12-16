#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int INF=1e18;
//const __int128 mod=ULLONG_MAX+1;

int n,q;

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	vector<int> s(n);
	for(int i=0;i<n;i++) cin>>s[i];
	vector<vector<int> > f;
	f.push_back(s);
	int x=n;
	while(x--)
	{ 
		vector<int> sum(x,0);
		int len=n-x;
		for(int i=0;i<x;i++) sum[i]=f[len-1][i]+s[i+len];
		f.push_back(sum);
	}
	vector<vector<int> > sum;
	for(int i=0;i<n;i++)
	{
		vector<int> ff(n,0);
		for(int j=0;j<n;j++)
		{
			int ans=-INF;
			int len=f[j+1].size();
			for(int k=max(i-j,0ll);k<=min(i,len);k++) ans=max(f[j][k],ans);
			ff[j]=ans;
		}
		sum.push_back(ff);
	}
	
	cin>>q;
	while(q--) 
	{
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=0;i<n;i++)
		{
			int k=-INF;
			for(int j=l-1;j<r;j++) k=max(sum[i][j],k);
			ans^=(i+1)*k;
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
