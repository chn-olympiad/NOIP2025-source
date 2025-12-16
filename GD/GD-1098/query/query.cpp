#include <bits/stdc++.h>
using namespace std;
int a[50005];
struct node
{
	int l,r;
}b[1030];
//int mx[50005];
vector< vector<int> > mx;
vector<int>lll;
int tmp[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i= 1; i <= n; i++ )
	{
		cin>>a[i];
	}
	int q;
	cin>>q;
	int minn=9999999,maxn=-99999;
	for(int i= 1; i <= q; i++ )
	{
		cin>>b[i].l>>b[i].r;
		minn=min(minn,b[i].l);
		maxn=max(maxn,b[i].r);
	}
	lll.resize(n+1);
	for(int i = minn; i <= maxn; i++ )
	{
		for(int j = 1; j <= n; j++ )
		{
			lll[j]=-99999999;
		}
		int sum=0;
		for(int j = 1; j < i; j++ )
		{
			sum+=a[j];
		}
		for(int j = i; j <= n; j++ )
		{
			sum+=a[j];
			sum-=a[j-i];
			if(i==j)
			{
				for(int k = j-i+1; k <= j; k++ )
				{
					lll[k]=sum;
					
				}
				continue;
			}
			if(a[j]>a[j-i])
			{
				for(int k = j-i+1; k <= j; k++ )
				{
					lll[k]=max(lll[k],sum);
				}
			}
			lll[j]=sum;
		}
//		cout<<i<<":";
//		for(int j = 1; j <= n; j++ )
//		{
//			cout<<lll[j]<<" ";
//		}
//		cout<<endl;
		mx.push_back(lll);
	}
	for(int i= 1; i <= n; i++ )
	{
		tmp[i]=-999999999;
	}
	for(int i= 1; i <= q; i++ )
	{
		for(int j = b[i].l; j <= b[i].r; j++ ) 
		{
			for(int k = 1; k <= n; k++ )
			{
				tmp[k]=max(tmp[k],mx[j-minn][k]);
			}
		}
		unsigned long long ans=0;
		for(unsigned long long j = 1; j <= n; j++ )
		{
			ans=ans^((unsigned long long)(j*tmp[j]));;
			tmp[j]=-999999999;
		}
		cout<<ans<<endl;
	}
}
/*
4
2 4 -5 1
3
1 2 3 4 1 4
*/
