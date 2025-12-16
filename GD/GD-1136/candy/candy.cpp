#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+5;
struct data1{int a,b;}a[N];
bool cmp(data1 x,data1 y){return x.a<y.a;}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,minn=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;
		if(a[i].a+a[i].b<a[minn].a+a[minn].b||(a[i].a+a[i].b==a[minn].a+a[minn].b&&a[i].a<a[minn].a))minn=i;
	}
	auto tmp=a[minn];
	for(int i=minn;i<n;i++)a[i]=a[i+1];
	sort(a+1,a+n,cmp);
	int ans=m/(tmp.a+tmp.b)*2,sum=0;
	if(m%(tmp.a+tmp.b)>=tmp.a)ans++;
	for(int i=1;i<n;i++)
	{
		sum+=a[i].a;
		if(sum>m)break;
		int ret=i+(m-sum)/(tmp.a+tmp.b)*2;
		if((m-sum)%(tmp.a+tmp.b)>=tmp.a)ret++;
		ans=max(ans,ret);
	}
	cout<<ans;
	return 0;
}
