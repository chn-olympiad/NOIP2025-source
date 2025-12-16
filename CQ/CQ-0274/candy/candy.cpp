#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node
{
	long long x,y;
}a[N];
bool cmp(node u,node v)
{
	return u.x<v.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	long long mi=1e18;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mi=min(mi,a[i].x+a[i].y);	
	}
	sort(a+1,a+1+n,cmp);
	long long lst=1e18;
	long long ans=0;
	long long sum=0;
	for(int i=0;i<=n;i++)
	{
		sum=sum+1LL*a[i].x;
		if(sum>m) break; 
		long long cnt=(m-sum)/mi*2+i;
		ans=max(ans,cnt);
	}
//	cout<<m<<" "<<ans<<" "<<lst<<"\n";
	printf("%lld\n",ans);
}
