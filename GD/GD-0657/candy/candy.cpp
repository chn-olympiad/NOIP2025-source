#include<bits/stdc++.h> 
using namespace std;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,a[100005],b[100005],ans;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	int k=1;
	while(a[k]+a[k+1]<b[1]&&k<n)
	{
		ans+=2;
		m-=a[k]+a[k+1];
		k+=2;
	}
	ans+=m/b[1]*2;
	m=m%b[1];
	if(m>=a[k])
	{
		ans++;
	}
	cout<<ans;
}
