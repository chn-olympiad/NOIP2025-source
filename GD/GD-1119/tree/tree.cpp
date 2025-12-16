#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
	int x,y,id;
}a[100005];
bool cmp1(node A,node B)
{
	return (A.x+A.y)<(B.x+B.y);
}
bool cmp2(node A,node B)
{
	return A.x<B.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,p,xx,yy;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].id=i;
	sort(a+1,a+n+1,cmp1);
	p=a[1].id,xx=a[1].x,yy=a[1].y;
	sort(a+1,a+n+1,cmp2);
	int num=0,numm=0,maxn=0,sum;
	sum=m/(xx+yy);
	maxn=sum*2;
	if(m-sum*(xx+yy)>=xx) maxn++;
	for(int i=1;i<=n;i++)
	{
		if(a[i].id==p) continue;
		num++;
		numm+=a[i].x;
		if(m<numm) break;
		int sum=(m-numm)/(xx+yy);
		if(m-numm-sum*(xx+yy)>=xx) sum*=2,sum++;
		else sum*=2;
		maxn=max(maxn,sum+num);
	}
	cout<<maxn;
	return 0;
}
