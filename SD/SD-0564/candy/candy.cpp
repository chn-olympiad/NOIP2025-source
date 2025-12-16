#include<bits/stdc++.h>
using namespace std;
struct Node{
	int x;//奇数 
	int y;//偶数 
//	int s;//总和 
	bool operator <(const Node &l)const{
		return(x<l.x)||(x==l.x&&y<l.y);
	}
};//一种糖果的数据 
const int maxn=100000+5;
Node pri[maxn];
long long sm=maxn;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	long long ans=0;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int x,y;
		scanf("%d%d",&x,&y);
		long long sum=x+y;
		sm=min(sm,sum);
		pri[i].x=x;
		pri[i].y=y;
	}
	sort(pri+1,pri+n+1);
	long long l=m/sm;
	ans+=l*2;
	m=m%sm;
//	cout<<"*"<<l<<" "<<ans<<" "<<m<<" "<<endl;
	for(int i=1;i<=n;i++)
	{
		if(m<pri[i].x) break;
		m-=pri[i].x;
		ans++;
	}
	for(int i=1;i<=n;i++)
	{
		if(m<pri[i].y) break;
		m-=pri[i].y;
		ans++;
	}
	printf("%lld",ans);
}
