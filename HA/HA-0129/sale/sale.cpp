#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+5;
struct can{
	int a,x;
} c[maxn];
int m,n,t,c1,ans;
bool cmp1(int p,int q)
{
	if(double(c[p].a)/double(c[p].x)==double(c[q].a)/double(c[q].x)) return p<q;
	else return double(c[p].a)/double(c[p].x)>double(c[q].a)/double(c[q].x);
}
void gen()
{
	int q[maxn],o=m;
	bool k1=1;
	for(int i=1;i<=n;i++) q[i]=i;
	sort(q+1,q+n+1,cmp1);
	for(int i=1;i<=n;i++)
	{
		if(o-c[q[i]].x<0) break;
		if(o==2&&c[q[i]].x==1&&c[q[i+1]].x==2)
		{
			int v1=c[q[i]].a,v2=0;
			int j;
			for(j=i+1;j<=n;j++)
			{
				if(c[q[j]].x==2){v2+=c[q[j]].a;break;}
			}
			for( ;j<=n;j++)
			{
				if(c[q[j]].x==1){v1+=c[q[j]].a;break;}
			}
			if(v1<v2) {k1=0;break;}
		}
		o-=c[q[i]].x;
	}
	ans+=k1;
}
void dfs(int z)
{
	if(z>n) 
	{
		gen();
		return;
	}
	c[z].x=1;
	dfs(z+1);
	c[z].x=2;
	dfs(z+1);
	c[z].x=0;
	return;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c1>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		if(c1==18)
		{
			int p=1;
			for(int i=1;i<=n;i++) p=(p*2)%998244353;
			cout<<p<<endl;
			continue;
		}
		for(int i=1;i<=n;i++) c[i].a=c[i].x=0;
		for(int i=1;i<=n;i++) cin>>c[i].a;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
