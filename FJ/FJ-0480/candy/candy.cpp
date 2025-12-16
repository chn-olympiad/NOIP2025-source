#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node
{
	int x,y,d,i;
}a[100010];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
int mind=2147483647;
int sumx=0;
int ans=0;
int prex;
main()
{
	ifstream cin("candy.in",ios::in);
	ofstream cout("candy.out",ios::out);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].d=a[i].x+a[i].y,a[i].i=i,mind=min(mind,a[i].d),sumx+=a[i].x;
	ans+=((m-sumx)/mind)*2;
	m-=(ans/2)*mind;
//	cout<<m<<endl<<ans<<endl;
	sort(a+1,a+n+1,cmp);
	int maxx_rest=0;
	for(int i=0;i<=n;i++)
	{
		prex=prex+a[i].x;
		maxx_rest=max(maxx_rest,i+((m-prex)/mind)*2);
	}
	cout<<ans+maxx_rest;
}

