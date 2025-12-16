#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n;
int m;
const int N=1e3+10;
const int Mod=998244353;
struct Node
{
	int p,w;
	int ave;
}a[N],b[N];
int dp[100];
bool Cmp(Node x,Node y)
{
	if(x.ave==y.ave) return x.p>y.p;
		else return x.ave>y.ave;
}
ll ans=0;
void putA()
{
	memset(dp,0,sizeof(dp));
	ll sum=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=a[i].w;j--)
			dp[j]=max(dp[j],dp[j-a[i].w]+a[i].p);
	for(int i=1;i<=n;i++)
	{
		b[i].w=a[i].w;
		b[i].p=a[i].p;
		b[i].ave=a[i].ave;
	}
	sort(a+1,a+n+1,Cmp);
	int k=m;
	for(int i=1;i<=n;i++)
	{
		if(m<1) break;
		if(m<a[i].w) continue;
		sum+=a[i].p;
		m-=a[i].w;
	}
	m=k;
	if(sum==dp[m]) ans++;
	for(int i=1;i<=n;i++)
	{
		a[i].w=b[i].w;
		a[i].p=b[i].p;
		a[i].ave=b[i].ave;
	}
	ans%=Mod;
}
void gets(int x)
{
	if(x>n) 
	{
		putA();
		return ;
	} 
	for(int i=1;i<=2;i++)
	{
		a[x].w=i;
		a[x].ave=a[x].p*2/a[x].w;
		gets(x+1);
	}
	return ;
}
ll pre(int x)
{
	ll P=1;
	for(int i=1;i<=x;i++)
	{
		P*=2;
		P%=Mod;
	}
	return P%Mod;
}
bool cmp(Node x,Node y) { return x.p<y.p; }
void putB()
{
	sort(a+1,a+n+1,cmp);
	ans+=pre(n-1);
	for(int i=n-1;i>=2;i--)
		if((a[i+1].p<=a[i].p+a[i-1].p&&a[i+1].p<=a[i].p*2)||(a[i+1].p>a[i].p+a[i-1].p&&a[i+1].p>=a[i].p*2 )) 
			ans+=pre(i-1);
	if(a[1].p*2<a[n].p) ans+=2;
		else ans+=1;
	ans%=Mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i].p;
		if(n<=10) gets(1);
			else if(m==2) putB();
		cout<<ans%Mod<<"\n";
	}
	return 0;
}
