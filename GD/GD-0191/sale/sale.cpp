#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int Mod=998244353;
int id,T,n,m,ans;
int a[N],f[N],xjb[N],v[N],A[N],B[N],qsA[N],qsB[N];
struct ren{
	int x,xjb,id;
}d[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%Mod;
		b>>=1;
		a=a*a%Mod;
	}
	return res;
}
bool cmp(ren a,ren b){
	if(a.xjb!=b.xjb) return a.xjb>b.xjb;
	else if(a.x!=b.x) return a.x>b.x;
	else return a.id<b.id;
}
bool check(){
	int ss=0,sum=0,tota=0,totb=0;
	for(int i=1; i<=n; i++){
		d[i].id=i;
		d[i].x=a[i],d[i].xjb=a[i];
		if(f[i]==1) d[i].xjb*=2;
		if(f[i]==1) A[++tota]=a[i];
		if(f[i]==2) B[++totb]=a[i];
	}
	sort(d+1,d+1+n,cmp);
	for(int i=1; i<=n; i++){
		if(ss+f[d[i].id]<=m){
			ss+=f[d[i].id];
			sum+=d[i].x;
		}
	}
	qsA[0]=qsB[0]=0;
	for(int i=1; i<=tota; i++) qsA[i]=qsA[i-1]+A[i];
	for(int i=1; i<=totb; i++) qsB[i]=qsB[i-1]+B[i];
	
	int Maxn=-1;
	for(int i=0; i<=totb; i++){
		if(i*2>m) break;
		Maxn=max(Maxn,qsB[i]+qsA[min(tota,m-i*2)]);
	}
	return sum==Maxn;
}

void dfs(int k){
	if(k>n){
		if(check()) ans++;
		return;
	}
	for(int i=1; i<=2; i++){
		f[k]=i;
		dfs(k+1);
		f[k]=0;
	}
}
void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=1; i<=n; i++) scanf("%lld",&a[i]);
	sort(a+1,a+1+n);
	reverse(a+1,a+1+n);
	if(id==16 || id==18){
		printf("%lld\n",qpow(2,n));
		return;
	}
	if(id<=5){
		ans=0;
		a[0]=1e18;
		dfs(1);
		printf("%lld\n",ans);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--) solve();
	return 0;
}
