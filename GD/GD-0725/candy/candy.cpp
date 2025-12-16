#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n,subA,subB;
ll m,b[N][2];
struct dat
{
	ll x,y;
}a[N];
void solveA()
{
	ll minx=INF;
	for(int i=1;i<=n;i++)
		minx=min(minx,a[i].x);
	printf("%lld",m/minx);
}
void solveB()
{
	ll mi=INF;
	for(int i=1;i<=n;i++)
		mi=min(mi,a[i].x+a[i].y);
	ll ans=(m/mi)*2;
	m%=mi;
	sort(a+1,a+1+n,[](dat a,dat b){return a.x<b.x;});
	for(int i=1;i<=n;i++)
		if(m>a[i].x) ++ans,mi-=a[i].x;
			else break;
	printf("%lld",ans);
}
struct C
{
	ll val,id,opt;
	bool operator < (const C &oth) const
	{
		if(val^oth.val) return val>oth.val;
		return b[id][opt^1]>b[oth.id][oth.opt^1];
	}
};
void solveC()
{
	priority_queue<C> q;
	for(int i=1;i<=n;i++)
		q.push({b[i][0],i,0});
	ll ans=0;
	while(m>=q.top().val)
	{
		auto now=q.top();
		q.pop();
		ll val=now.val,id=now.id,opt=now.opt;
		m-=val,++ans;
		q.push({b[id][opt^1],id,opt^1});
	}
	printf("%lld",ans);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		b[i][0]=a[i].x,b[i][1]=a[i].y;
		if(a[i].x==a[i].y) subA++;
		if(a[i].x>=a[i].y) subB++;
	}
	if(subA==n) return solveA(),0; 
	if(subB==n) return solveB(),0;
	solveC();
	return 0;
}
