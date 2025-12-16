#include<bits/stdc++.h>
#define ll long long
#define forr(a,b,c) for(int a=b;a<=c;a++)
using namespace std;
const int N=1e5+10;
int n;
ll m,cnt=-1;
ll minn=0x3f3f3f3f;
int a[N];
struct node{
	int id;
	ll ans;
};
node x[N],y[N];

bool cmp(node x,node y)
{
	return x.ans<y.ans;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	forr(i,1,n) 
	{
		scanf("%lld%lld",&x[i].ans,&y[i].ans);
		x[i].id=i;
		y[i].id=i;
		minn=min(x[i].ans+y[i].ans,minn);
	}
	sort(x+1,x+n+1,cmp);
	
	cnt=m/minn;
	cnt=cnt+cnt;
	
	ll summ=0;
	forr(i,1,n)
	{
		summ=summ+x[i].ans;
		ll t=m-summ;
		ll cntt=t/minn;
		cntt=cntt+cntt;
		cntt=cntt+(ll)i;
		cnt=max(cntt,cnt);
	}
	printf("%lld",cnt);
	return 0;
}


//freopen
