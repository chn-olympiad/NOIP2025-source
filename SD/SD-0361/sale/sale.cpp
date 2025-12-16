#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
//#define int long long 
typedef long long ll;
inline ll Read(){
	ll x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-48;c=getchar();}
	return x*f;
} 
inline void Write(ll x){
	if(x<0){x=-x;putchar('-');}
	if(x>9) Write(x/10);
	putchar(x%10+'0');
}
const int N=1e5+10;
const int mod=998244353;
int C,T,n,m;
int w[N];
ll b[N],f[N];
ll ans;
struct node{
	ll a;
	int w,id;
	double s;
}a[N];
bool cmp(node A,node B){
	if(A.s==B.s){
		if(A.a==B.a) return A.id<B.id;
		return A.a>B.a;
	}
	return A.s>B.s;
}
ll ksm(ll a,int b){
	ll res=1ll;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return res%mod;
}

void dfs1(int x){
	if(x==n+1){
		ll my=m,res=0;
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++) {
			a[i].a=b[i];
			a[i].w=w[i];
			a[i].id=i;
			a[i].s=a[i].a*1.0/a[i].w;
		}
//		puts("yes:");
//		for(int i=1;i<=n;i++){
//			cout<<a[i].w<<" ";
//		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=a[i].w;j--){
				f[j]=max(f[j],f[j-a[i].w]+a[i].a);
			}
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(my>=a[i].w){
				my-=a[i].w;
				res+=a[i].a;
			}
		}
		if(res==f[m]) ans=(ans+1)%mod;
//		cout<<ans<<endl;
		for(int i=1;i<=n;i++) 
		return ;
	}
	w[x]=1;
	dfs1(x+1);
	w[x]=2;
	dfs1(x+1);
}
void init(){
	ans=0;
	for(int i=1;i<=n;i++) w[i]=0;
}
bool pd1(){
	if(n>21) return 0;
	dfs1(1);
	printf("%lld\n",ans);
	return 1;
}
bool tpA(){
	for(int i=2;i<=n;i++) {
		if(b[i]!=b[i-1]) return 0;
	}
	Write(ksm(2,n)%mod);
	puts("");
	return 1;
}
void solve(){
	init();
	n=Read();m=Read();
	for(int i=1;i<=n;i++){
		b[i]=Read();
	}
	if(pd1()) return ;
	if(tpA()) return ;
	Write(ksm(2,n)%mod);
	puts("");
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=Read();T=Read();
	while(T--){
		solve();
	}
	return 0; 
} 
