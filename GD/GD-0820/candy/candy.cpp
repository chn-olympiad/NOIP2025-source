#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll n,m,ans,js[N];
struct node{
	ll jishu,oushu,bh;
	ll zh;
}a[N],b[N];
bool fA,fB;
bool cmp(node n1,node n2)
{
	return n1.jishu<n2.jishu;
}
bool cmp2(node n1,node n2)
{
	if(n1.jishu+n2.oushu==n2.jishu+n2.oushu) return n1.jishu<n2.jishu; 
	return n1.jishu+n1.oushu<n2.jishu+n2.oushu;
}
void solveA()
{
	sort(a+1,a+n+1,cmp);
	ans=m/a[1].jishu;
	printf("%lld",ans);
	return;
 } 
void solveB()
{
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);
	
	ll db=(m/(b[1].jishu+b[1].oushu));
	ans+=db*2;	
	js[b[1].bh]+=db*2;
	m=m-db*(b[1].jishu+b[1].oushu);	
	
	for(ll i=1;i<=n;i++)
		{
			if(a[i].jishu>b[1].jishu) break;
			if(m<a[i].jishu) break;
			m-=a[i].jishu;
			ans++;
		}
	printf("%lld",ans);
	return;
}
void zj()
{
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);
	ll cnt=0,wz=0;
	
//	for(ll i=1;i<=n;i+=2)
//	{
//		if(a[i].jishu>=b[1].jishu||a[i+1].jishu>=b[1].jishu||a[i].jishu+a[i+1].jishu>m) break;
//		if(a[i].jishu+a[i+1].jishu>b[i].jishu+b[i].oushu) break;
//		ans+=2;
//		m=m-a[i].jishu-a[i+1].jishu;
//		wz=i+1;
//	}
	
	for(ll i=1;i<=n;i++)
	{
		if(wz==i) continue;
		if(a[i].jishu>=b[1].jishu||a[i+1].jishu>=b[1].jishu||a[i].jishu+a[i+1].jishu>m) break;
		if(a[i].jishu+a[i+1].jishu>b[i].jishu+b[i].oushu) break;
		ans+=2;
		m=m-a[i].jishu-a[i+1].jishu;
		wz=i+1;
	}
//	printf("%lld %lld\n",ans,m);
	

		
	ll db=(m/(b[1].jishu+b[1].oushu));
	ans+=db*2;	
	js[b[1].bh]+=db*2;
	m=m-db*(b[1].jishu+b[1].oushu);	
	
		
//	for(ll i=1;i<=n;i++) printf("%lld %lld\n",a[i].jishu,a[i].oushu);
//	printf("%lld %lld\n",wz,m);
	for(ll i=wz+1;i<=n;i++)
		{
			if(m<a[i].jishu) break;
			m-=a[i].jishu;
			ans++;
		}
	
	printf("%lld",ans);
	return ;	
}
void ss()
{
	sort(b+1,b+n+1,cmp2);
	sort(a+1,a+n+1,cmp);
	ll db=(m/(b[1].jishu+b[1].oushu));
	ans+=db*2;	
	js[b[1].bh]+=db*2;
	m=m-db*(b[1].jishu+b[1].oushu);	 
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	fB=fA=true;ans=0;
	for(ll i=1;i<=n;i++)
	{
		ll x,y;
		scanf("%lld%lld",&x,&y);
		a[i].jishu=x;a[i].oushu=y;a[i].bh=i;
		b[i].jishu=x;b[i].oushu=y;b[i].bh=i;
		b[i].zh=a[i].zh=a[i].jishu+a[i].oushu;
		if(x!=y) fA=false;
		if(x<y) fB=false;
	}
	if(fA) solveA();
	else if(fB) solveB();
	else zj();
	return 0;
 } 
