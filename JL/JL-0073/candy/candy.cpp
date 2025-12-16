#include <bits/stdc++.h>
using namespace std;
long long m,n,h[100100],ans=0,c=1,anss=0,f,cnt=0;
struct node
{
	long long first,second;
}a[100100];
bool cmp(node x,node y)
{
	return x.first<y.first;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	stdin;
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i].first>>a[i].second;
		h[i]=a[i].first+a[i].second;
	}
	sort(h+1,h+n+1);
	sort(a+1,a+n+1,cmp);
	for(long long i=1;i<=n;i++)
	{
		if((a[i].first+a[i].second)==h[1])
		{
			f=i;
			break;
		}
	}
	for(long long i=1;i<=f;i++)
	{
		if(a[i].first>=a[f].second || m<=0)
		{
			cnt=i;
			break;
		}
		m-=a[i].first;
		ans++;
	}
	//cout<<ans<<endl<<m<<endl;
	while(m>=h[1])
	{
		if(m<=0) break;
		m-=h[1];
		ans+=2;
	}
	//cout<<ans<<endl<<m<<endl;
	for(long long i=cnt;i<=n;i++)
	{
		if(m<=0) break;
		m-=a[i].first;
		ans++;
	}
	//cout<<ans<<endl<<m<<endl;
	if(m>=0) cout<<ans;
	else cout<<ans-1;
	stdout;
	return 0;
}

