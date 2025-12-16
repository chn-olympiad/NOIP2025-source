#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long n,m,x,y,ans,top,sum,top1;
struct node{
	long long z;
}a[N],b[N];
bool cmp(node i,node j)
{
	return i.z<j.z;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>x>>y;
		b[i].z=x+y;
		a[i].z=x;
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp);
	ans=(m/b[1].z)*2;
	for(int i=1;i<=n;++i) 
	{
		++sum;
		m-=a[i].z;
		ans=max(ans,(m/b[1].z)*2+sum);
	}
	cout<<ans;
	return 0;
}
