#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
#define fir first
#define sec second
using namespace std;
namespace FastIO{
	template<class T>
	T read(T&x){
		x=0;bool f=false;char ch=getchar();
		while(!isdigit(ch)) f|=!(ch^'-'),ch=getchar();
		while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch&0xF),ch=getchar();
		x=(f?-x:x);return x;
	}template<class T>
	void write(T x,char ch=' '){
		if(x<0) putchar('-'),x=-x;
		char tmp[41];int cnt=0;
		while(x>9) tmp[cnt++]=x%10+'0',x/=10;tmp[cnt++]=x+'0';
		while(cnt) putchar(tmp[--cnt]);putchar(ch);
	}
}
using namespace FastIO;
const int N=5e3+10,M=1e4+10,K=13,F=1e6+10,MOD=998244353;
const int INF=0x7f7f7f7f;
int pw2[F],fac[F],infac[F],a[N],T,Tid,n,m,ans=1;
inline void pls(int&a,int b){a+=b;if(a>=MOD) a-=MOD;}
inline ll C(int n,int m){
	if(n<m) return 0;
	return 1ll*fac[n]*infac[n-m]%MOD*infac[m]%MOD;
}
ll qpow(ll a,ll b){ll res=1;while(b){if(b&1) res=res*a%MOD;a=a*a%MOD,b>>=1;}return res;}
namespace sol1{
	int w[K];
	ll s1[K],s2[K];
	struct node{ll v;int w,id;}val[K];
	inline bool cmp1(node x,node y){
		if((x.v*y.w)^(y.v*x.w)) return x.v*y.w>y.v*x.w;
		if(x.v^y.v) return x.v>y.v;
		return x.id<y.id; 
	}
	ll geT(){
		ll res=0;
		for(int i=0;i<(1<<n);i++){
			ll v=0;int curm=0;
			for(int j=1;j<=n;j++){
				if(i&(1<<j-1)) curm+=val[j].w,v+=val[j].v;
			}
			if(curm<=m) res=max(res,v);
		}
		return res;
	}
	ll G(){
		int curm=0,c1=0,c2=0;
		for(int i=1;i<=n;i++) s1[i]=s2[i]=0;
		for(int i=1;i<=n;i++){
			if(val[i].w==1) s1[++c1]=val[i].v;
			else s2[++c2]=val[i].v;
		}
		sort(s1+1,s1+c1+1,[](ll x,ll y){return x>y;});
		sort(s2+1,s2+c2+1,[](ll x,ll y){return x>y;});
		ll res=0;int i=1,j=1;
		while(curm<m){
			if(curm==m-1){
				res+=s1[i];
				break;
			}
			if(j>c2||(i<=c1&&s1[i]+s1[i+1]>=s2[j])){
				res+=s1[i]+s1[i+1];
				if(i+1<=c1) curm+=2;
				else curm++;
				i+=2;
			}
			else res+=s2[j],j++,curm+=2;
		}
		return res;
	}
	ll Get(){
		sort(val+1,val+n+1,cmp1);
		int curm=m;ll res=0;
		for(int i=1;i<=n;i++){
			if(curm<val[i].w) continue;
			curm-=val[i].w,res+=val[i].v;
		}
		return res;
	}
	void solve(){
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++) w[j]=((i&(1<<j-1))?1:2);
			for(int j=1;j<=n;j++) val[j]={a[j],w[j],j};
			ll V=0;
			if(n>5) V=G();
			else V=geT();
			ll VV=Get();
			if(V==VV) ans++;
		}
		write(ans,'\n');
	}
}
void work(){
	read(n),read(m);
	bool A=true;
	for(int i=1;i<=n;i++) read(a[i]);
	for(int i=2;i<=n;i++){
		if(a[i]!=a[i-1]) A=false;
	}
	if(A||m==1||n==1){
		write(pw2[n],'\n');
		return;
	}
	if(n<=10){
		sol1::solve();
		return;
	}
	if(m==2){
		sort(a+1,a+n+1,[](int x,int y){return x>y;});
		int ans=pw2[n-1];
		for(int i=2;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i]+a[j]>a[1]&&2*a[i]>a[1]) pls(ans,pw2[n-j]);
			}
		}
		pls(ans,n);
		write(ans,'\n');
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw2[0]=1;
	for(int i=1;i<=F-10;i++) pw2[i]=1ll*pw2[i-1]*2%MOD;
	fac[0]=1;
	for(int i=1;i<=F-10;i++) fac[i]=1ll*fac[i-1]*i%MOD;
	infac[F-10]=qpow(fac[F-10],MOD-2);
	for(int i=N-11;~i;i--) infac[i]=1ll*infac[i+1]*(i+1)%MOD;
	read(Tid),read(T);
	while(T--) work();
	fclose(stdin);fclose(stdout);
	return 0;
}
