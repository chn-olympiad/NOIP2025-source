#include<bits/stdc++.h>
using namespace std;
long long n,q,ans[10010],a[1000010],sum[1000010];
unsigned long long tj;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		tj=0;
		memset(ans,-0x3f,sizeof ans);
		long long L,R;
		cin>>L>>R;
		for(int len=L;len<=R;len++)
		{
			for(int j=1;j<=n-len+1;j++)
			{
				for(int k=j;k<=j+len-1;k++)
				{
					ans[k]=max(ans[k],sum[j+len-1]-sum[j-1]);
				}
			}
		}
		for(int j=1;j<=n;j++)
		{
			tj=(tj^(unsigned long long)(ans[j]*j));
		}
		cout<<tj<<'\n';
	}
	return 0;
} 
