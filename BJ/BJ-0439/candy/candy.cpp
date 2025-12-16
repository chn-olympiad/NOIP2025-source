#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int n,m,s[100005];
struct node
{
	int x,y,id;
}a[100005];
struct _
{
	int x,xk,id;
}sum[100005];
bool cmp1(node p1,node p2)
{
	if(p1.x==p2.x) return p1.y<p2.y;
	return p1.x<p2.x;
}
bool cmp2(_ p1,_ p2)
{
	if(p1.x==p2.x) return p1.xk<p2.xk;
	return p1.x<p2.x;
}
signed main()
{
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;a[i].id=i;
		sum[i]={a[i].x+a[i].y,a[i].x,i};
	}
	sort(a+1,a+1+n,cmp1);
	sort(sum+1,sum+1+n,cmp2);
	int mn=sum[1].x,p=sum[1].id;
	for(int i=1;i<=n;i++)
	{
		s[i]=s[i-1];
		if(a[i].id!=p) s[i]+=a[i].x;
	}
	int ans=m/mn*2,use=0;
	for(int i=1;i<=n;i++)
	{
		if(s[i]!=s[i-1]) use++;
		int tmp=use,lst=m-s[i];
		// cout<<use<<' '<<tmp<<' '<<lst<<endl;
		if(lst<0) break;
		tmp+=lst/mn*2;lst-=lst/mn*mn;
		if(lst>=sum[1].xk) tmp++;
		ans=max(ans,tmp);
	}
	cout<<ans;
	return 0;
}