#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
struct node{
	int w1,w2;
	bool operator<(const node &b)const
	{	return w1<b.w1;}
}a[N];
int n,m;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].w1>>a[i].w2;
	sort(a+1,a+1+n);
	int s=1;
	for(int i=1;i<=n;i++)
		if(a[s].w1+a[s].w2>a[i].w1+a[i].w2)
			s=i;
	int w1=a[s].w1,w2=a[s].w2;
	for(int i=s;i<=n;i++)
		a[i]=a[i+1];
	n-=1;
	int now=1,ans=0;
	while(now<n)
	{
		if(w1+w2<=m)
		{
			if(a[now].w1+a[now+1].w1<=w1+w2)
				m-=a[now].w1+a[now+1].w1,ans+=2,now+=2;
			else
				break;
		}
		else
		{
			if(a[now].w1<=w1&&a[now].w1<=m)
				m-=a[now].w1,ans++,now++;
			else
				break;
		}
	}
	ans+=m/(w1+w2)*2,m%=(w1+w2);
	while(a[now].w1<=w1&&a[now].w1<=m&&now<=n)
		m-=a[now].w1,ans++,now++;
	if(w1<=m)
		ans++;
	cout<<ans;
}