#include <bits/stdc++.h>
using namespace std;
const long long mod=pow(2,64)-1;
long long n,arr[50005],q,L,R,ans;
long long rre(long long lr)
{
	return (long long)pow(lr,mod-2)%mod;
}
long long sum(int l,int r)
{
	long long ans=0;
	for(int i = l;i<=r;i++)
	{
		for(int j = i;j<=r;j++)
		{
			long long temp=0;
			for(int k =  i;k<=j;k++)
			{
				temp+=arr[k];
			}
			ans^=temp;
		}
	}
	return ans;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i<=n;i++)cin>>arr[i];
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		cout<<sum(L,R)<<endl;
	}	
	return 0;
}
