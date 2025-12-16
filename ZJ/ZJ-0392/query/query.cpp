#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int a[N];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	int q;
	cin>>q;
	int L,R;
	while(q--)
	{
		cin>>L>>R;
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			int sum=0;
			for(int j=max(1,i-L+1);j<=min(n,i+L-1);j++)
			{
				sum+=a[j];
			}
			ans^=sum;
		}
		cout<<ans<<endl;
	}
	return 0;
}
