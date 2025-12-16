#include<iostream>
#include<algorithm>
#include<iomanip>
#include<vector>
#include<queue>
#include<cstdio>
#define int long long
#define d(x) cerr<<#x<<"="<<x<<endl
using namespace std;
const int N=5e4+5;
int a[N],b[N],n,q,L,R;
struct Node
{
	int l,r,v;
};
vector<Node>t[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	b[0]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		b[i]=b[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			int len=j-i+1;
			t[len].push_back(Node{i,j,b[j]-b[i-1]});
		}
	}
	cin>>q;
	unsigned long long ans;
	for(int i=1;i<=q;i++)
	{
		cin>>L>>R;
		for(int k=1;k<=n;k++)
		{
			int res=-1e9;
			for(int j=L;j<=R;j++)
			{
				for(auto x : t[j])
				{
					int l=x.l;
					int r=x.r;
					if(k<l||k>r)continue;
					res=max(res,x.v);
				}
			}
//			d(res);
			if(k==1)ans=res;
			else ans=ans^(k*res);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
