#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5,Mod=998244353;
struct Item
{
	int p,w,id;
	friend bool operator<(Item x,Item y)
	{
		if(x.p*y.w!=y.p*x.w) return x.p*y.w>y.p*x.w;
		if(x.p!=y.p) return x.p>y.p;
		return x.id<y.id;
	}
}b[N];
int Pows(int base,int t)
{
	if(t==0) return 1;
	int x=Pows(base,t/2),cnt=x*x%Mod;
	if(t&1) cnt=cnt*base%Mod;
	return cnt;
}
int c,T,n,m,a[N],d[N];
int C(int x,int i) {return (x>>(i-1))&1;}
bool cmp(int x,int y) {return x>y;}
void Solve()
{
	int P=Pows(2,n)-1,p1[N],p2[N],l1,l2,mm=m;
	int maxn,now,ans=0;
	for(int _=0;_<=P;_++)
	{
		maxn=now=l1=l2=0;m=mm;
		for(int i=1;i<=n;i++) 
		{
			d[i]=1+C(_,i);
			if(d[i]==1) p1[++l1]=a[i];
			else p2[++l2]=a[i];
			b[i]={a[i],d[i],i};
		}
		sort(b+1,b+n+1);
		sort(p1+1,p1+l1+1,cmp);
		sort(p2+1,p2+l2+1,cmp);
		for(int i=1;i<=l1;i++) p1[i]+=p1[i-1]; 
		for(int i=1;i<=l2;i++) p2[i]+=p2[i-1]; 
		maxn=p1[min(l1,m)];
		for(int i=1;i<=l2;i++)
		{
			if(m<2*i) break;
			maxn=max(maxn,p2[i]+p1[min(l1,m-2*i)]);
		}
		for(int i=1;i<=n;i++)
			if(m>=b[i].w)
				m-=b[i].w,now+=b[i].p;
		if(now==maxn) ans++;
	}
	cout<<ans<<"\n";
}
void Solve1()
{
	int ans=0;
	sort(a+1,a+n+1,cmp);
	int l=2;
	while(l<=n&&2*a[l]>a[1]) l++;
	ans+=Pows(2,n-l+1);
	for(int i=1;i<n;i++)
	{
		if(2*a[i]<=a[1]) break;
		for(int j=i+1;j<=n;j++)
		{
			if(j!=i+1&&2*a[j]<a[i+1]) break;
			ans+=Pows(2,n-j);ans%=Mod;
		}
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	if(c==18)
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<Pows(2,n)<<"\n";
		}
		return 0;
	}
	if(c<=5) 
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			Solve();
		}	
	}
	if((c>=7&&c<=9)||(c>=14&&c<=15))
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			Solve1();
		}
	}
	return 0;
}
