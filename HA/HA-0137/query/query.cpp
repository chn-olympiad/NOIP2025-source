#include<bits/stdc++.h>
using namespace std;
constexpr int MAXN=5e4;
typedef long long ll;
typedef unsigned long long lll;
int n;
ll a[(int)5e4+5];
ll sum[(int)5e4+5];
ll f[31][(int)5e4+5];
ll f1[31][(int)5e4+5];
int lg[(int)2e5+5];
ll query(int l,int r)
{
	int k=lg[r-l+1];
	return max(f[k][l],f[k][r-(1<<k)+1]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	int q;
	for(int i=1; i<=n; i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		f[0][i]=sum[i];
	}
	lg[1]=0;
	for(int i=2;i<=n+1;i++)
	{
		lg[i]=lg[i/2]+1;
	}
	for(int j=1; (1<<j)<=n; j++)
	{
		for(int i=1; i+(1<<j)-1<=n; i++)
		{
			f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
		}
	}
	if(n>=MAXN)
	{
		for(int len=1; len<=n; len++)
		{
			ll maxx=-1e18;
			for(int i=1; i+len-1<=n; i++)
			{
				int j=i+len-1;
				maxx=max(maxx,sum[j]-sum[i-1]);
			}
			f1[0][len]=maxx;
		}
		for(int j=1; (1<<j)<=n; j++)
		{
			for(int i=1; i+(1<<j)-1<=n; i++)
			{
				f1[j][i]=max(f1[j-1][i],f1[j-1][i+(1<<(j-1))]);
			}
		}
		cin>>q;
		while(q--)
		{
			int l,r;
			cin>>l>>r;
			lll res=0;
			for(int i=1;i<=n;i++)
			{
				ll maxn=-1e18;
				for(int nl=i;nl>=1;nl--)
				{
					for(int rr=max(nl+l-1,i);rr<=r-1+nl;rr++)
					{
						int len=rr-nl+1;
						if(len<=r&&len>=l)
						{
							maxn= max(maxn,sum[rr]-sum[nl-1]);
						}
					}
				}
				res^=maxn*i;
			}
			cout<<res<<'\n';
		}
		return 0;
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		if(n>=MAXN)
		{

		}
		else
		{
			lll res=0;
			for(int i=1;i<=n;i++)
			{
				ll maxn=-1e18;
				for(int nl=i;nl>=1;nl--)
				{
					if(r-1+nl<i)
					{
						break;
					}
					if(max(nl+l-1,i)<=min(r-1+nl,n))
					{
						ll tmp=query(max(nl+l-1,i),min(r-1+nl,n));
						maxn=max(maxn,tmp-sum[nl-1]);				
					}
				// for(int rr=max(nl+l-1,i);rr<=r-1+nl;rr++)
				// {
				// 	int len=rr-nl+1;
				// 	if(len<=r&&len>=l)
				// 	{
				// 		maxn= max(maxn,sum[rr]-sum[nl-1]);
				// 	}
					// }
				}
				// cout<<maxn<<endl;
				res^=(lll)maxn*i;
				// cout<<res<<endl;
			}
			cout<<res<<'\n';
		}
	}
	return 0;
}
//g++ query.cpp -std=c++14 -O2 -Wall -Wextra -static -o query.exe
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
/*
4
2 4 -5 1
1
1 2
*/