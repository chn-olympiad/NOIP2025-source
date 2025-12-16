#include<bits/stdc++.h>
using namespace std;
struct k
{
	int x,y;
}a[100007];
bool cmp(k a,k b) {return a.x<b.x;}
long long pre[100001];	
long long m,maxgroup=2000000009,n,num,ans=0,cnt=0;
long long re()
{
	for(int i=n;i>=1;i--)
	{
		if(m>=pre[i]) return i;
	}
	return 0;
}
int main()
{
	memset(a,0,sizeof(a));
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(maxgroup>a[i].x+a[i].y)
		{
			maxgroup=a[i].x+a[i].y;
			num=a[i].y;
			continue;
		}
		if(maxgroup==a[i].x+a[i].y)
			if(a[i].y<num) num=a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i].x;
    ans=re();
    //cout<<re();
	while (m>=maxgroup)
	{
		cnt++;
		m-=maxgroup;
		ans=max(ans,cnt*2+re());
	}
	cout<<ans;
	return 0;
}
