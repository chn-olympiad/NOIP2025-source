#include<bits/stdc++.h>
using namespace std;
#define int long long
int const N=100001;
int n,m;
struct node{
	int a,b,c;
}x[N];
bool cmp(node t1,node t2)
{
	return t1.a<t2.a;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn=2100000000;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i].a>>x[i].b;
		x[i].c=x[i].a+x[i].b;
		minn=min(minn,x[i].c);
	}
	int sum=0,ans=0;
	sort(x+1,x+n+1,cmp);
	ans=m/minn*2;
	for(int i=1;i<=n;i++)
	{
		sum+=x[i].a;
		ans=max(ans,(m-sum)/minn*2+i);
		//cout<<sum<<" "<<m<<" "<<minn<<'\n';
	}
	cout<<ans;
	return 0;
}
