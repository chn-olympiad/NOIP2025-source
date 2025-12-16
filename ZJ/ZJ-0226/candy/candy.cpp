#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x,y,z,t,cnt;
struct node{ int x,y; }a[200005];
bool cmp(node x,node y) { return x.x<y.x || x.x==y.x && x.y>y.y; }
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&x,&y),
		a[++t]=(node){x*2,1},
		a[++t]=(node){(x+y),2};
	sort(a+1,a+1+t,cmp);
	for(int i=1;i<=t;i++)
	{
		if(a[i].y==1) {
			if(a[i].x/2<=m) cnt++,m-=a[i].x/2;
		}
		else{
			z=(int)(m/a[i].x);
			cnt+=z*2,m-=a[i].x*z;
			if(a[i-1].y==1)
			{
				if(a[i].x<=m+a[i-1].x/2)
					m=m+a[i-1].x/2-a[i].x,cnt+=1;
			}
		}
	}
	cout<<cnt;
	return 0;
}