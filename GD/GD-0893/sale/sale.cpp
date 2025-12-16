#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5005,mod=998244353;
int cid,T,n,m;
int b[N];
struct node { LL v,w,id; } a[N];
LL inv[N],fac[N];
LL qpow(LL x,int y)
{
	LL ret=1;
	while(y) { if(y&1) ret=ret*x%mod; y>>=1; x=x*x%mod; }
	return ret;
}
void Init()
{
	fac[0]=1;
	for(int i=1;i<=5000;i++) fac[i]=fac[i-1]*i%mod;
	for(int i=1;i<=5000;i++) inv[i]=qpow(fac[i],mod-2);
}
LL C(int n,int m)
{
	if(n<0||m<0||n>m) return 0;
	if(n==0||m==0) return 1;
	return fac[m]*inv[n]%mod*inv[m-n]%mod;
}
bool cmp(node a,node b)
{
	if(a.v*(b.w+1)==b.v*(a.w+1))
	{
		if(a.v==b.v) return a.id<b.id; 
		else return a.v>b.v;
	}
	return a.v*(b.w+1)>b.v*(a.w+1);
}
bool cmp1(node a,node b) { return a.v<b.v; }
bool cmp2(node a,node b) { return a.id<b.id; }
LL f[N];
void HF1()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].v,a[i].id=i;
	int cnt=0,m1=m;
	for(int _=1;_<=(1<<n);_++)
	{
		for(int i=1;i<=n;i++)
		{
			if(a[i].w==1) a[i].w=0;
			else { a[i].w=1; break; }
		}
		f[0]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=a[i].w+1;j--)
				f[j]=max(f[j],f[j-a[i].w-1]+a[i].v);
		LL ans=0;
		for(int i=0;i<=m;i++) ans=max(ans,f[i]);
		sort(a+1,a+1+n,cmp);
		LL sum=0;
		for(int i=1;i<=n;i++)
			if(m>=a[i].w+1) m-=a[i].w+1,sum+=a[i].v;
		sort(a+1,a+1+n,cmp2);
		if(ans!=sum) cnt++;
		memset(f,0,sizeof(f));
		m=m1;
	}
	cout<<(1<<n)-cnt<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	Init();
	cin>>cid>>T;
	while(T--)
	{
		if(cid<=5) { HF1(); continue; }
// 		if((7<=cid&&cid<=9)||cid==14||cid==15)
//			{ HF2(); continue; }
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>b[i];
		sort(b+1,b+1+n);
		LL ans=0;
		for(int i=1;i<=n;i++)
		{
			int l=i,r=lower_bound(b+1,b+1+n,2*b[i])-b;
			r=min(n,r);
			if(b[l]*2<b[r]) r--;
			if(l>=r) continue;
			LL sum=0;
			for(int k=l+1;k<=r;k++)
				for(int j=1;j<=(k-l)*2;j++)
					sum=(sum+C(m-j-(n-k),n-k))%mod;
			ans+=qpow(2,l-1)*sum%mod;
			ans%=mod;
//			cout<<l<<" "<<r<<"\n";
		}
		cout<<(qpow(2,n)-ans+mod)%mod<<"\n";
	}
	return 0;
}
/*
0 1
5 5
3 3 4 5 6
241951671 241951671 251607302 335678433 483903342

0 1
5 8
3 3 4 5 6
220765287 220765287 385102324 274559302 441530574
*/

