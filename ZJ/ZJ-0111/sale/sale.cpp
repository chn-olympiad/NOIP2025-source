#include<bits/stdc++.h>
#define maxn 10005
#define int long long
using namespace std;
const int mod=998244353;
namespace Super_Ultra_CZS_Office_ProMax{
	inline int read(){
		int x=0,f=1;
		char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-')f=-1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
		return x*f;
	}
	inline void write(int x){
		if(x<0){putchar('-');x=-x;}
		if(x>=10)write(x/10);
		putchar(x%10+'0');return;
	}
}
using namespace Super_Ultra_CZS_Office_ProMax;
int Testcases,Testcaseid;
inline int ksm(int d,int z){
	int res=1;
	while(z){
		if(z&1)res=(res*d)%mod;
		d=(d*d)%mod;z>>=1;
	}
	return res;
}
int n,m,a[maxn],b[maxn],ans,c[maxn],tot,d[maxn];
int mul[maxn],fac[maxn],inv[maxn],r[maxn];
inline int C(int down,int up){
	if(up>down||down<0||up<0)return 0;
	return fac[down]*inv[up]%mod*inv[down-up]%mod;
}
bool noi=1;
inline void init(){return;}
struct czs{int w,a;}tong[maxn];int cnt;
inline bool cmp(czs A ,czs B){
	if(A.a*B.w!=A.w*B.a)return A.a*B.w>B.a*A.w;
	return A.a>B.a;
}
inline void sol1(){
	int ANS=0;
	for(int S=0;S<(1ll<<n);++S){
		cnt=0;
		for(int i=0;i<n;++i){
			if(S&(1ll<<i))
				tong[++cnt]={1,a[i+1]};
			else tong[++cnt]={2,a[i+1]};
		}
			
		sort(tong+1,tong+1+cnt,cmp);
		int mx=-1e17,mi=1e17,czr=m;
		int mx2=-1e17,se=-1e17,mi2=1e17;
		int mx3=1e17,se2=1e17;
		for(int i=1;i<=cnt;++i){
			if(czr>=tong[i].w){
				czr-=tong[i].w;
				if(tong[i].w==1){
					mi=min(mi,tong[i].a);
					if(tong[i].a<mx3){
						se2=mx3;
						mx3=tong[i].a;
					}
					else if(tong[i].a<se2)se2=tong[i].a;
				}
				if(tong[i].w==2)mi2=min(mi2,tong[i].a);
			}
			else if(tong[i].w==2){
				mx=max(mx,tong[i].a);
			}
		}
		if(czr>=1&&mx>mi)continue;
		if(mx>mx3+se2)continue;
//		if(m>=2&&mx2+se>mi2)continue;
		++ANS;if(ANS>=mod)ANS-=mod;
	}
	write(ANS);putchar('\n');
	return;
}
bool spA=1,spB=1;
int CZR[maxn][2];
inline void sol2(){
	sort(a+1,a+1+n);reverse(a+1,a+1+n);
	int mx=-1e18,se=-1e18,th=-1e18;
	for(int i=1;i<=n;++i){
		if(a[i]>mx){
			se=mx;
			mx=a[i];
		}
		else if(a[i]>se&&a[i]!=mx)se=a[i];
	}
	int cnt1=0,cnt2=0;ans=mul[n];
	for(int i=1;i<=n;++i){
		if(a[i]==mx)++cnt1;
		if(a[i]==se)++cnt2;
	}
	int cnt3=n-cnt2-cnt1;
	int sum=0;tot=0;b[0]=-1e18;
	for(int i=1;i<=n;++i){
		if(a[i]==mx)continue;
		if(b[tot]==a[i]){
			++c[tot],d[tot]=i;	
		}
		else{
			b[++tot]=a[i],c[tot]=1,d[tot]=i;
		}
	}
	for(int i=1;i<=tot;++i){
		for(int j=i+1;j<=tot;++j){
			if(b[i]+b[j]>=mx)continue;
			int base=(mul[c[i]]-1)%mod+mod;
			int base2=(mul[c[j]]-1)%mod+mod;
			base%=mod;base2%=mod;
			sum=(sum+base*base2%mod*mul[cnt3-c[i]-c[j]]%mod)%mod;
		}
	}
	ans=(ans+mod-sum)%mod;
	write(ans);putchar('\n');
	return;
}
inline void sol3(){
	sort(a+1,a+1+n);reverse(a+1,a+1+n);
	int sum=0,ans=mul[n];
	for(int i=1;i<n;++i){
		int p=i;
		while(a[p+1]==a[i]&&p+1<n)++p;
		i=p;
		int baseji=CZR[n-p][1];
		int baseou=CZR[n-p][1];
		--baseou;baseou=(baseou+mod)%mod;
		if(m-(i-1)==1){
			
		}
		if(i%2==1)sum=(sum+baseji)%mod;
		else sum=(sum+baseou)%mod;
	}
	ans=(ans-sum+mod)%mod;ans=(ans+mod)%mod;write(ans);putchar('\n');
	return;
}
inline void solve(){
	init();spA=1;spB=1;
	n=read();m=read();for(int i=1;i<=n;++i)a[i]=read();
	for(int i=1;i<=n;++i)if(a[i]!=a[1])spA=0;
	for(int i=1;i<=n;++i)if(a[i]<=500000000)spB=0;
	if(n<=10){sol1();return;}
	if(spA){write(ksm(2,n));putchar('\n');return;}
	if(spB){sol3();return;}
	if(m==2){cerr<<"wow\n";sol2();return;}
	sol1();
//	write(ans);putchar('\n');
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	mul[0]=1;for(int i=1;i<=10000;++i)mul[i]=(mul[i-1]*2)%mod;
	fac[0]=1;for(int i=1;i<=10000;++i)fac[i]=(fac[i-1]*i)%mod;
//	inv[10000]=ksm(fac[10000],mod-2);
	for(int i=10000-1;i>=0;--i)inv[i]=ksm(fac[i],mod-2);
	for(int i=0;i<=5000;++i){
		for(int j=0;j<=i;++j){
			if(j%2==0)CZR[i][0]=(CZR[i][0]+C(i,j))%mod;
			else CZR[i][1]=(CZR[i][1]+C(i,j))%mod;
		}
	}
	Testcaseid=read();Testcases=read();
	while(Testcases--)solve();
	return 0;
}
