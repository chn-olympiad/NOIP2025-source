#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct PII
{
	int x,y,s;
}minn;
int a[N];
int n;
long long m,ans;
bool cmp(PII a,PII b)
{
	if(a.s!=b.s)return a.s<b.s;
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	bool flag=0;
	minn.x=1e9+1;minn.y=1e9+1;minn.s=2e9+2;
	int mini=0;
	for(int i=1;i<=n;++i)
	{
		PII t;
		scanf("%d %d",&t.x,&t.y);
		a[i]=t.x;
		t.s=t.x+t.y;
		if(cmp(t,minn))
		{
			minn=t;
			mini=i;
		}
	}
	ans=m/minn.s*2;m%=minn.s;
	if(m>=minn.x)
	{
		m-=minn.x,ans++;
		flag=1;
	}
	a[mini]=1e9+1;
	sort(a+1,a+n+1);
	int c=0;
	long long sum1=0,sum2=m;
	bool is1=1;
	for(int i=0,j=0;i<=ans;)
	{
		if(!is1)
		{
			sum2+=flag?minn.x:minn.y;
			i++;
			flag=!flag;
		}
		else is1=0;
		while(j+1<n && sum1+a[j+1]<=sum2)
			sum1+=a[++j];
//		printf("sum¸Ä %d(%d) sumÔ­ %d(%d)\n",sum1,j,sum2,i);
		c=max(c,j-i);
	}
	ans+=c;
	cout<<ans;
	return 0;
}
