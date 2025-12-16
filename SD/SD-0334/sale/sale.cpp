#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int mod=998244353;
struct node{int x,w,id;}a[N];
int c,T,n,m,ans=0,f[2*N];
bool cmp(node xx,node yy)
{
	if(xx.x*yy.w==yy.x*xx.w&&xx.x==yy.x) return xx.id<yy.id;
	if(xx.x*yy.w==yy.x*xx.w) return xx.x>yy.x;
	return xx.x*yy.w>yy.x*xx.w;
}
bool cmd(node xx,node yy)
{
	return xx.id<yy.id;
}
int qp(int a,int b)
{
	int res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void solve(int s)
{
	sort(a+1,a+n+1,cmd);
	for(int i=0;i<=m;i++)
	f[i]=-1;
	for(int i=1;i<=n;i++)
	{
		if((1ll<<(i-1))&s) a[i].w=2;
		else a[i].w=1;
	}
	int cnt1=0,cnt2=0,sum=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	if(sum+a[i].w<=m) {
		sum+=a[i].w;
		cnt1+=a[i].x;
	}
	f[0]=0;
	for(int i=1;i<=n;i++)
	for(int j=m;j>=a[i].w;j--)
	{
		if(f[j-a[i].w]!=-1) f[j]=max(f[j],f[j-a[i].w]+a[i].x);
		cnt2=max(cnt2,f[j]);
	}
	if(cnt1==cnt2) ans++;
//	cout<<s<<' '<<cnt1<<' '<<cnt2<<endl;
	if(ans>mod) ans-=mod;
}
bool twz(node xx,node yy)
{
	return xx.x<yy.x;
}
void work1()
{
	int len=(1ll<<n)-1;
	ans=0;
	for(int i=0;i<=len;i++)
	solve(i);
	cout<<ans<<'\n';
}
void work2()
{
	ans=(qp(2,n)-1+mod)%mod;
	int len=(1<<n)-1;
	solve(len);
	cout<<ans<<'\n';
}
void work3()
{
	int sum=0;
	sort(a+1,a+n+1,twz);
	for(int i=1;i<=n;i++)//选两个时 
	{
		for(int j=i+1;j<=n;j++)
		{
			if(a[i].x<a[j-1].x/2||a[j].x<a[n].x/2) 
			if(a[i].x+a[j].x>=a[n].x/2) {
				int k=i-1;
				while(k>1)
				{
					if(a[k].x>=a[i].x/2) k--;
					else break;
				} 
				sum=(sum+qp(2,k))%mod;
			}
		}
	}
	int res=0;
	for(int i=n;i>=1;i--)//选一个时 
	if(a[i].x<=a[n].x/2) {
		res=i;
		break;
	}
	int cnt=0;
	for(int i=n;i>=1;i--)
	{
		if(a[i].x==a[n].x) cnt++;
		else break;
	}
	sum=(sum+qp(2,res)*cnt%mod)%mod;
	cout<<sum<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		cin>>a[i].x,a[i].id=i;
		if(c>=1&&c<=5) {
			work1();
			continue;
		}
		if(c==18) {
			cout<<qp(2,n)<<'\n';
			continue;
		}
		if(c==16) {
			work2();
			continue;
		}
		if((c>=10&&c<=12)||(c>=19&&c<=20)) {
			work3();
			continue;
		}
	}
	return 0;
}
