#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3fll
#define Luogu return
#define AeeE5x 0
using namespace std;

const long long mod=998244353;
long long fac[5010],fac_inv[5010];
long long C(long long n,long long m){return fac[n]*fac_inv[n-m]%mod*fac_inv[m]%mod;}
long long qpow(long long x,long long a){
	long long res=1;
	while(a){
		if(a&1) res=res*x%mod;
		x=x*x%mod;
		a>>=1;
	}
	return res;
}
void fac_init(long long n){
	fac[0]=fac_inv[0]=1;
	for(long long i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;
	fac_inv[n]=qpow(fac[n],mod-2);
	for(long long i=n-1;i>=1;i--) fac_inv[i]=fac_inv[i+1]*(i+1)%mod;
}

int n,m;
long long a[5010];

void solve_A(){
	cout<<qpow(2,n)<<"\n";
}
void solve_B(){
	long long ans=qpow(2,n);
	for(int cnt1=0;cnt1<=m;cnt1++){
		if(cnt1+(n-cnt1)*2<=m) continue;
		if((m-cnt1)&1) (ans+=(mod-C(n,cnt1))%mod)%=mod;
	}
	cout<<ans<<"\n";
}
void solve_C(){
	long long ans=qpow(2,n);
	
	int p=upper_bound(a+1,a+1+n,a[n]/2)-a;
	(ans+=(mod-(n-p)*qpow(2,p-1)%mod)%mod)%=mod;
	
	for(int i=p;i<n;i++){
		int pp=upper_bound(a+i+1,a+n,a[n]-a[i])-a;
		(ans+=(mod-qpow(2,i-1)*(n-pp)%mod)%mod)%=mod;
	}
	
	cout<<ans<<"\n";
}

long long b[5010];
long long dp[10010];

struct node{
	long long x,w;
	bool operator<(const node&_Q)const{return x*(w==1?2:1)<_Q.x*(_Q.w==1?2:1);}
}d[5010];

long long pppans=0;

void bf(){
	pppans=0;
	for(int bitmask=0;bitmask<(1<<n);bitmask++){
		for(int i=1;i<=n;i++){
			if(bitmask&(1<<(i-1))) b[i]=a[i]/2,d[i]={a[i],2};
			else b[i]=a[i],d[i]={a[i],1};
		}
		for(int i=1;i<=n;i++) for(int j=m;j>=b[i];j++) dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
		sort(d+1,d+1+n);
		long long pans=0;
		long long nowm=m;
		for(int i=1;i<=n;i++) if(nowm>=d[i].w) nowm-=d[i].w,pans+=d[i].x;
		long long rans=0;
		for(int i=0;i<=m;i++) rans=max(rans,dp[i]);
		
		if(pans==rans) pppans++;
		
		
	}
	cout<<pppans<<"\n";
	
	
	
}

int main(){
//	freopen("..\\samples\\sale\\sale7.in","r",stdin);
//	freopen("..\\samples\\sale\\sale.out","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int testid,T;cin>>testid>>T;
	fac_init(5000);
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n);
		
		if(testid==18||testid==16) solve_A();
		else if(testid==10||testid==11||testid==12||testid==19||testid==20) solve_B();
		else bf();
	} 
	
	#ifdef TakanashiHoshino
	cerr<<"\nUsed time: "<<clock()*1.0/CLOCKS_PER_SEC<<"s.\n";
	#endif
	Luogu AeeE5x;
}

/*

9:23
咋还有多测啊。。
n\le 5000 是和一位 

首先小 X 可以给所有糖都定成 1，这样小 R 可以获得前 m 大的价值
可能会存在 rank m 相等的情况？。。

呃呃不对我读错题了。。
这个意思是经典 01 背包的贪心策略在多少种方案情况下是真的。。

小 X 可以选择把一些数除以 2，然后小 R 以性价比贪心策略选数，问有多少种除以 2 的方案使小 R 的贪心是真的。

9:29
这个有点难算，试试能不能用用 hxf 熔池？
先考虑性价比，再考虑原价，考虑编号没区别

9:38
没什么头绪，看看特殊性质试试

a_1=a_2=\dots =a_n
所有原价都相等，选择除以二的性价比一定低，一定会最后选，所以会先选完 w=1 的
那就是不管怎么定价，策略总是正确的 
答案就是 2^n。

m=2n-1
只有全都除以二才拿不到所有数。
但是全都除以二之后大小关系也一定一样，所以所有方案均合法，答案是 2^n。

9:52（？） 
我草等会电脑这个表不准现在已经 9:56 了 
感觉今年 sale 严格大于 assign 啊。。
我草怎么都十点了！！

11:14
假完了。变成 8pts 了。 
再见 NOIP。 

12:41
可能也没什么人能看到这吧。顺手推点歌？ 

Nanatsukaze - 真空都市
Nanatsukaze - Aria
A4。 - 天使の翼。

*/
