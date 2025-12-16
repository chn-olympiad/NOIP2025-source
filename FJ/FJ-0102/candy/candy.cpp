#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m;
struct node{
	int x,y,w;
}a[N];
bool cmp(node a,node b){return a.w<b.w;}
bool cmp1(node a,node b){return a.x<b.x;}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].w=a[i].x+a[i].y;
	sort(a+1,a+n+1,cmp);
	ll res=m/a[1].w*2;
	ll tmp=a[1].w,tim=m/a[1].w;
	ll ans=res;
	m%=a[1].w;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++)
		if(a[i].x<=m)
		{
			ans++;
			m-=a[i].x;
			res=max(res,ans);
		}
		else
		{
			if(tim<=0)continue;
			ans-=2;
			m+=tmp;
			tim--;
			ans++;
			m-=a[i].x;
			res=max(ans,res);
		}
	cout<<res;
	return 0;
}
/*
2 10
4 1
3 3
*/
