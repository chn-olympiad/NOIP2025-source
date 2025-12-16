#include<bits/stdc++.h>
using namespace std;
int k[100005],ka[100005],n;
int mi=2000000005;
long long s[100005];
long long m,ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>k[i]>>ka[i];
		mi=min(mi,k[i]+ka[i]);
	}
	sort(k,k+n);
	s[0]=0;
	s[1]=k[0];
	for(int i=2;i<=n;i++)
	{
		s[i]=k[i-1]+s[i-1];
	}
	for(int i=0;i<=n;i++)
	{
		long long t;
		t=((m-s[i])/mi)*2+i;
		if(t>ans)ans=t;
	}
	cout<<ans;
	return 0;
}
