/*
ntx rp++
zzh rp++
dsy rp++
zxh rp++
ymz rp++
dhf rp++
rzc rp++
*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
const int Mod=998244353;
const int N=5005;
int c,t,n,m,a[N],w[N];
int p1[N],p2[N];
int fstp(int a,int k)
{
	int ret=1;
	while(k)
	{
		if(k&1) ret=ret*a%Mod;
		a=a*a%Mod;
		k>>=1;
	}
	return ret;
}
bool cmp(int a,int b) {return a>b;}
int calc()
{
	int tot1=0,tot2=0;
	for(int i=1;i<=n;++i)
	{
		if(w[i]==1) p1[++tot1]=a[i];
		else p2[++tot2]=a[i];
	}
	sort(p1+1,p1+tot1+1,cmp);
	sort(p2+1,p2+tot2+1,cmp);
	p1[tot1+1]=-1e18,p2[tot2+1]=-1e18;
	int ret=0,o=m,i1=1,i2=1;
	while(o)
	{
		if(i1>tot1&&i2>tot2) return ret;
		if(i1>tot1&&o<2) return ret;
		if(i1>tot1) {o-=2,ret+=p2[i2++];continue;}
		if(i2>tot2||o<2||p1[i1]>p2[i2]) {o--,ret+=p1[i1++];continue;}
		if(p2[i2]>p1[i1]+p1[i1+1]) o-=2,ret+=p2[i2++];
		else o--,ret+=p1[i1++];
	}
	return ret;
}
bool cmp1(pair<int,int> a,pair<int,int> b) {return (a.fi*b.se!=b.fi*a.se)?(a.fi*b.se>b.fi*a.se):(a.fi>b.fi);}
int calc1()
{
	vector<pair<int,int>> p;
	for(int i=1;i<=n;++i) p.push_back({a[i],w[i]});
	sort(p.begin(),p.end(),cmp1);
	int ret=0,o=m;
	for(auto i:p)
	{
		if(o>=i.se) o-=i.se,ret+=i.fi;
		if(o==0) return ret;
	}
	return ret;
}
void solve1()
{
	int cnt=0;
	for(int i=0;i<(1<<n);++i)
	{
		for(int j=1;j<=n;++j) w[j]=((i>>j-1)&1)+1;
		if(calc()==calc1()) cnt++;
//		else cout<<i<<endl; 
		if(cnt>=Mod) cnt-=Mod;
	}
	printf("%lld\n",cnt);
}
void solve2()
{
	sort(a+1,a+n+1,cmp);
	int x=a[1],ans=fstp(2,n);
	for(int i=2;i<=n;++i)
		for(int j=i+1;j<=n;++j)
		{
			int y=a[i],z=a[j];
			if(y*2>x&&x>z*2&&x>y+z) ans=(ans-(fstp(2,n-j))+Mod*2)%Mod;
		}
	for(int i=2;i<=n;++i)
	{
		if(a[i]*2>a[1]) ans--;
		else break;
	}
	ans=(ans+Mod)%Mod;
	printf("%lld\n",ans);
}
int con(int p,int q)
{
	if(p==q) return 1;
	q=min(q,p-q);
	if(q==1) return p;
	int ret=1;
	for(int i=1;i<=q;++i) ret=ret*(p-i+1)%Mod*fstp(i,Mod-2)%Mod;
	return ret;
}
void solve3()
{
	int ans=fstp(2,n);//有i个w=1,买不了第pos个w=2,y为w=2中比pos小的数量,x为所有数中比pos小的数量 
	for(int i=(m&1)+1;i<n;i+=2)
	{
		int pos=(m-i)/2+1,y=n-i-pos;
		if(y<0) continue;
		for(int x=y+1;x<=n-pos;++x) ans=(ans+Mod-con(x,y))%Mod;
//		cout<<pos<<' '<<y<<' '<<i<<' '<<ans<<endl;
	}
	printf("%lld\n",ans);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
		if(m==2) solve2();
		if(c<=5) solve1();
		if(c>9&&c<13||c==19||c==20) solve3();
	}
	return 0;
}
