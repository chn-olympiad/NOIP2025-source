#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
#define int ll
const int N=5e4+5;
int a[N],s[N],L[N],R[N];ull ans[N];
namespace solve1
{
	int res[N],val[N];
	void main(int n,int q)
	{
		for(int id=1;id<=q;id++)
		{
//			cerr<<"!!"<<id<<"\n";
			for(int i=1;i<=n;i++) res[i]=-2e18;
			int l=L[id],r=R[id];
			for(int i=l;i<=r;i++)
			{
//				cerr<<"!!!!"<<i<<"\n";
				deque<int> qq;
				for(int j=1;j<=n;j++) val[j]=s[i+j-1]-s[j-1];
				for(int j=1;j<=n;j++)
				{
					while(qq.size()&&qq.front()<=j-i) qq.pop_front();
					if(j+i-1<=n)
					{
						while(qq.size()&&val[qq.back()]<val[j]) qq.pop_back();
						qq.push_back(j);
					}
//					cerr<<qq.front()<<" ";
					res[j]=max(res[j],val[qq.front()]);
//					cerr<<val[qq.front()]<<"\n";
				}
//				cerr<<"\n";
			}
//			for(int i=1;i<=n;i++) cerr<<res[i]<<" ";
//			cerr<<"\n";
			for(int i=1;i<=n;i++) ans[id]^=(ull)(i*res[i]);
		}
	}
}
namespace solve2
{
	int res[33][N],val[N];
	void main(int n,int q)
	{
//		cerr<<"!!!!solve2\n";
		for(int k=1;k<=32;k++)
		{
			for(int i=1;i<=n;i++) res[k][i]=-2e18;
			deque<int> qq;
			for(int j=1;j<=n;j++) val[j]=s[k+j-1]-s[j-1];
			for(int j=1;j<=n;j++)
			{
				while(qq.size()&&qq.front()<=j-k) qq.pop_front();
				if(j+k-1<=n)
				{
					while(qq.size()&&val[qq.back()]<val[j]) qq.pop_back();
					qq.push_back(j);
				}
				res[k][j]=val[qq.front()];
			}
		}
		for(int id=1;id<=q;id++)
		{
			for(int i=1;i<=n;i++)
			{
				int mx=-2e18;
				for(int j=L[id];j<=R[id];j++) mx=max(mx,res[j][i]);
				ans[id]^=(ull)(i*mx);
			}
		}
	}
}
namespace solve3
{
	int res[3003][3003],val[N];
	void main(int n,int q)
	{
//		cerr<<"!!!solve3\n";
		for(int k=1;k<=n;k++)
		{
			for(int i=1;i<=n;i++) res[k][i]=-2e18;
			deque<int> qq;
			for(int j=1;j<=n;j++) val[j]=s[k+j-1]-s[j-1];
			for(int j=1;j<=n;j++)
			{
				while(qq.size()&&qq.front()<=j-k) qq.pop_front();
				if(j+k-1<=n)
				{
					while(qq.size()&&val[qq.back()]<val[j]) qq.pop_back();
					qq.push_back(j);
				}
				res[k][j]=val[qq.front()];
			}
		}
		for(int id=1;id<=q;id++)
		{
			for(int i=1;i<=n;i++)
			{
				int mx=-2e18;
				for(int j=L[id];j<=R[id];j++) mx=max(mx,res[j][i]);
				ans[id]^=(ull)(i*mx);
			}
		}
	}
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,B=1,C=1;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>L[i]>>R[i];
		if(R[i]>32) B=0;
	}
	if(B) solve2::main(n,q);
	else if(n<=3000) solve3::main(n,q);
	else solve1::main(n,q);
	for(int i=1;i<=q;i++) cout<<ans[i]<<"\n";
	return 0;
}

/*
5
1 -1 3 -1 1
5
1 1
2 2
3 3
4 4
5 5
*/
