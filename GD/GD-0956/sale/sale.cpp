#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	x*=f;
	return;
}
template<typename T>
inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
typedef long long ll;
typedef pair<int,int> PII;
const int N=5e3+5;
const int inf=1e9;
const int mod=998244353;
int n,m,a[N],b[N],r[N],ans,fac[N],inv[N];
bool tag[N];
struct Node{
	int x,y,id;
	Node(){}
	Node(int _x,int _y,int _id):x(_x),y(_y),id(_id){}
	bool operator < (const Node& b)const{
		if(x*b.y!=b.x*y) return x*b.y>b.x*y;
		if(x!=b.x) return x>b.x;
		return id<b.id;
	}
};
Node p[N];
inline int fpow(int n,int m){
	int res=1;
	while(m){
		if(m&1) res=1ll*res*n%mod;
		n=1ll*n*n%mod;
		m>>=1;
	}
	return res;
}
void init(){
	fac[0]=inv[0]=1;
	for(int i=1;i<N;i++) fac[i]=1ll*fac[i-1]*i%mod;
	inv[N-1]=fpow(fac[N-1],mod-2);
	for(int i=N-2;i>=1;i--) inv[i]=1ll*inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
	if(n<m) return 0;
	return 1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
bool chk(){
	for(int i=1;i<=n;i++) tag[i]=false;
	int w=m,v=m;
	ll sum=0,ret=0;
	int mn=inf,se=inf;
	for(int i=1;i<=n;i++){
		if(w>=p[i].y){
			sum+=p[i].x;
			w-=p[i].y;
		}
		if(v>=p[i].y){
			ret+=p[i].x;
			v-=p[i].y;
			if(p[i].y==1){
				if(p[i].x<mn) se=mn,mn=p[i].x;
				else se=min(se,p[i].x);
			}
			tag[i]=true;
		}
	}
	for(int i=1;i<=n;i++){
		if(tag[i]) continue;
		if(p[i].y==2){
			if(!v&&p[i].x>mn+se){
				ret=ret-mn-se+p[i].x;
				break;
			}
			else if(v==1&&p[i].x>mn){
				ret=ret-mn+p[i].x;
				break;
			}
		} 
	}
	return ret==sum;
}
void dfs(int u){
	if(u>n){
		for(int i=1;i<=n;i++) p[i]=Node(a[i],b[i],i);
		sort(p+1,p+n+1);
		ans+=chk();
		return ;
	}
	b[u]=1;
	dfs(u+1);
	b[u]=2;
	dfs(u+1);
}
void solve(){
	read(n);read(m);
	bool same=true;
	for(int i=1;i<=n;i++) read(a[i]),same&=(i==1||a[i]==a[i-1]);
	sort(a+1,a+n+1);
	ans=0;
	if(m==2*n-1){
		ans=1;
		for(int i=1;i<=n;i++) ans=2ll*ans%mod;
	}
	else if(same){
		for(int c=0;c<=n;c++){
			for(int i=1;i<=n-c;i++) p[i]=Node(a[i],1,i),tag[i]=false;
			for(int i=1;i<=c;i++) p[i]=Node(a[i],2,i);
			if(chk()) ans=(ans+C(n,c))%mod;
		}
	}
	else dfs(1);
	write(ans);
	putchar('\n');
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=1,T=1;
	init();
	read(c);read(T);
	while(T--) solve();
	return 0;
} 
