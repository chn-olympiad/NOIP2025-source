#include <bits/stdc++.h>
using namespace std;
const int N=5005;
int n,m,a[N];
#define ll long long
#define pii pair<int,int>
ll mod=998244353;
void sol(){ //A
//	scanf("%d%d",&n,&m);
	int ans=1;
//	for(int i=1;i<=n;++i) scanf("%d",&a[i]);
	for(int i=1;i<=n;++i) ans=ans*2%mod;
	printf("%d\n",ans);
}
ll f[N];
struct node{
	int x,y;
	bool operator < (const node &o) const{
		if(o.x==x) return y<o.y;
		return x<o.x;
	}
};
void solve(){
	priority_queue<node> q;
	int res=0;
	for(int S=0;S<(1<<n);++S){
		for(int i=1;i<=n;++i){
			if((S>>(i-1))&1) q.push({a[i],a[i]});
			else q.push({a[i]*2,a[i]});
		}
		for(int i=0;i<=2*n;++i) f[i]=0;
		ll tmp=0;
		int cnt=m;
		while(!q.empty()){
			node v=q.top();
			q.pop();
			int w=(v.x/v.y>1?1:2);
			if(cnt>=w) cnt-=w,tmp+=v.y;
		}
		for(int i=1;i<=n;++i){
			int v=((S>>(i-1))&1)+1;
			for(int j=m;j>=v;j--){
				f[j]=max(f[j],f[j-v]+a[i]);
			}
		}
//		printf("%d %lld\n",S,tmp);
		if(tmp==f[m]) ++res;
	}
	printf("%d\n",res);
}
int g[N],inv[N];
int qp(int x,int y){
	int r=1;
	while(y>0){
		if(y&1) r=1ll*r*x%mod;
		y>>=1;  x=1ll*x*x%mod;
	} 
	return r;
}
bool cmp(int x,int y){
	return x>y;
}
void solve1(){
	sort(a+1,a+n+1,cmp);
	g[0]=1;
	for(int i=1;i<=n;++i) g[i]=g[i-1]*2%mod;
	
	int r=0;
	for(int i=2;i<=n;++i) if(a[1]<a[i]*2) ++r;
	for(int i=2;i<=n;++i){
		for(int j=i+1;j<=n;++j){
			if(a[i]+a[j]<a[1] && a[j]<=a[1]/2 && a[1]/2<a[i]){
				r=(r+g[n-j])%mod;
			}
		}
	}
	printf("%lld\n",(g[n]-r+mod)%mod);
}
void solve2(){
	sort(a+1,a+n+1,cmp);
	inv[n]=1;
	int Res=1;
	for(int i=2;i<=n;++i) inv[n]=1ll*inv[n]*i%mod;
	inv[n]=qp(inv[n],mod-2);
	inv[0]=1;
	for(int i=n-1;i>=1;i--) inv[i]=1ll*inv[i+1]*(i+1)%mod; 
	
	
	g[0]=1;
	for(int i=1;i<=n;++i) g[i]=1ll*g[i-1]*i%mod,Res=Res*2%mod;
	
	int r=0;
	for(int i=1;i<=n;++i){
		if(i>=m) continue;
		int del=i;
		if((m-i)%2==0) continue;
		int pos=(m-i)/2+1;
//		if(pos>n-i) continue;
		for(int j=i+pos;j<=n;++j){
			(r+=1ll*g[j-1]*inv[i-1]%mod *inv[j-i]%mod ) %= mod;
		}
	} 
	
//	for(int i=1;i<=n;++i) printf(" - %d\n",g[i]);
	
	printf("%d\n",(Res-r+mod)%mod);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T; scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		int cnt=0; 
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
			if(a[i]>5e8) ++cnt;
		}
		if(n<=10) solve();
		else if(m==2) solve1();
		else if(cnt==n) solve2();
		else sol();
	}
	
	return 0;
}
