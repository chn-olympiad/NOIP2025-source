#include<bits/stdc++.h>
using namespace std;

const int maxn=5e4+5;

int n;
int a[maxn];

int q;
int l[maxn],r[maxn];

//const unsigned long long mod=1ull<<64;
//const int mod=

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
//	cout<<n<<"]\n";
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
	{
		scanf("%d%d",&l[i],&r[i]);
		long long x=0;
		for(int j=1;j<=n;j++)
		{
			long long ans=0;
			for(int len=l[i];len<=r[i];len++)
			{
				for(int le=1;le+len-1<=n;le++)
				{
					int ri=le+len-1;
					long long tem=0;
					for(int k=le;k<=ri;k++)
					{
						tem+=a[k];
					}
					ans=max(ans,tem);
				}
			}
			if(j==1)
				x=(j*ans);
			else
				x=x^(j*ans);
		}
		cout<<x<<"\n";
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
