#include<bits/stdc++.h>

using namespace std;
#define int long long
const int N=1e5+10;

int n,m;
int x,p=3e9;
int a[N];
int sum;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>x;
		if(p>x+a[i]) p=x+a[i];
	}
	sort(a+1,a+1+n);
	int pos=1;
	while(a[pos]+a[pos]<p&&a[pos]<=m)
	{
		m-=a[pos++];
		sum++;
	}
	sum+=m/p,sum+=m/p;
	m%=p,pos--;
	while(a[pos]+m>=p)
	{
		m+=a[pos--]-p;
		sum++;
	}
	pos++;
	while(a[pos]<=m)
	{
		m-=a[pos++];
		sum++;
	}
	cout<<sum;
	return 0;
}
