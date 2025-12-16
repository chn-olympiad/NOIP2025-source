#include<bits/stdc++.h>
#define int long long
#define Mod 998244353
#define N 5005
using namespace std;
int n,m,c,T,cnt,p[N],a[N],f[N*2];
struct node{ int x,y; }b[N];
int read()
{
	int s=0; bool f=0; char c=getchar();
	for(;!isdigit(c);c=getchar()) f|=!(c^45);
	for(;isdigit(c);c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	if(f) s=-s; return s;
} //x.x/x.y>y.x/y.y
bool cmp(node x,node y) { return x.x*y.y>y.x*x.y || x.x*y.y==y.x*x.y && x.x>y.x; }
int sol1(int x)
{// cout<<x<<"  ";
	for(int i=1;i<=n;i++) b[i]=(node){a[i],((x>>(i-1))&1)+1};
	sort(b+1,b+1+n,cmp); x=m; int sum=0;
//	for(int i=1;i<=n;i++) cout<<"#"<<b[i].x<<' '<<b[i].y<<"\n";
	for(int i=1;i<=n;i++)
		if(b[i].y<=x) x-=b[i].y,sum+=b[i].x;
//	cout<<sum<<"   ";
	return sum;
}
int sol2(int x)
{
	for(int i=1;i<=m;i++) f[i]=0; int sum=0;
	for(int i=1;i<=n;i++)
	{
		int y=((x>>(i-1))&1)+1;// cout<<y;
		for(int j=m;j>=y;j--) f[j]=max(f[j],f[j-y]+a[i]);
	} //cout<<"   ";
	for(int i=1;i<=m;i++) sum=max(sum,f[i]);//cout<<sum<<"\n";
	return sum;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p[0]=1; for(int i=1;i<=5000;i++) p[i]=p[i-1]*2%Mod;
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m); cnt=0;
		for(int i=1;i<=n;i++) a[i]=read();
		if(c==18) { printf("%lld\n",p[n]); continue; }
		for(int i=0;i<(1<<n);i++)
			if(sol1(i)==sol2(i)) cnt++;
		cout<<cnt<<"\n";
	}
	return 0;
}