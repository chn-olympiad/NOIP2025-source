#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll qpow(ll x,ll y)
{
	ll ret=1;
	while(y)
	{
		if(y&1) ret*=x,ret%=mod;
		y>>=1,x*=x,x%=mod;
	}
	return ret;
}
int n,m,a[5050];
struct node{
	int w,x,v,id;
}c[5050];
void solve0(){cout<<qpow(2,n)<<endl;}
void solve1()
{
	int ans=(1<<n);
	for(int st=0;st<(1<<n);st++)
	{
		for(int i=1;i<=n;i++) c[i].w=((st&(1<<(i-1)))==0)?1:2;
		for(int i=1;i<=n;i++) c[i].x=a[i]*(3-c[i].w),c[i].v=a[i],c[i].id=i;
		sort(c+1,c+1+n,[](node uu,node vv){
			if(uu.x==vv.x)
			{
				if(uu.v==vv.v) return uu.id<vv.id;
				else return uu.v>vv.v;
			}
			else return uu.x>vv.x;
		});
		int sum=0,pos=-1;
		for(int i=1;i<=n;i++)
		{
			sum+=c[i].w;
			if(sum==m-1)
			{
				pos=i;
				break;
			}
		}
		if(pos==-1) continue;
		int min1=1e9,max2=0,max1=0;
		for(int i=1;i<=pos;i++) if(c[i].w==1) min1=min(min1,c[i].v);
		for(int i=pos+1;i<=n;i++)
		{
			if(c[i].w==2) max2=max(max2,c[i].v);
			else max1=max(max1,c[i].v);
		}
		if(min1+max1<max2) ans--;
//		cout<<st<<" "<<pos<<' '<<min1<<" "<<max1<<" "<<max2<<endl;
	}
	cout<<ans<<endl;
}
bool vis[101010];
void solve2()
{
	for(int i=1;i<=n;i++) vis[i]=0;
	int pos=-1;
	for(int i=2*n;i>=1;i--)
	{
		if(c[i].w==1)
		{
			vis[c[i].id]=1;
			pos=i;
			break;
		}
	}
	bool flag=0;
	for(int i=pos+1;i<=2*n;i++)
	{
		if(vis[c[i].id]) continue;
		if(c[i].w==2)
		{
			if(c[pos].v<c[i].v) flag=1;
			break;
		}
	}
	if(flag) cout<<qpow(2,n)-1<<endl;
	else cout<<qpow(2,n)<<endl;
}
int main()
{
//	system("fc sale3.ans sale.out");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,t;cin>>C>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C<=5) solve1();
		if(C==16||C==18) solve0();
		else
		{
			for(int i=1;i<=2*n;i++) c[i].w=(i%2==1)?1:2;
			for(int i=1;i<=2*n;i++) c[i].x=a[(i+1)/2]*(3-c[i].w),c[i].v=a[(i+1)/2],c[i].id=(i+1)/2;
			sort(c+1,c+1+2*n,[](node uu,node vv){
				if(uu.x==vv.x)
				{
					if(uu.v==vv.v) return uu.id<vv.id;
					else return uu.v>vv.v;
				}
				else return uu.x>vv.x;
			});
			if(C==17) solve2();
		}
	}
	return 0;
}
