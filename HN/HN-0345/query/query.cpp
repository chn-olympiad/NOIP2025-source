//🍀，只能拼暴力了
#include<bits/stdc++.h>
#define int long long
using namespace std;
long long a[1000005],s[1000005],ss[100005];
main()
{
	freopen("query1.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;++i)
		cin>>a[i],s[i]=s[i-1]+a[i];
	int t;
	cin>>t;
	while(t--)
	{
		int l,r;
		cin>>l>>r;
		size_t sum=1;
		for(int j=1;j<=n;++j)
		{
			long long awa=0;
			for(int i=l;i<=r;++i)
			{
				if(i+j-1<=n)
				awa=max(s[i+j-1]-s[j-1],awa);
				if(i-j+1>=1)
				awa=max(s[j]-s[j-i],awa);
			}
			sum*=awa;
			cout<<sum<<" ";
		}
		cout<<sum<<"\n";
	}
}/*

*/