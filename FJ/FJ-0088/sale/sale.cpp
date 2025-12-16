#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int N=5e3+5,mod=998244353;
int a[N];
bool cmp(int a,int b){
	return a>b;
}
int pw[N],n,m,ans,sm;
struct node{
	int v,id,bg;
	double vl;
}w[N],p[N];
bool cmp1(node a,node b){
	if(a.vl!=b.vl) return a.vl>b.vl;
	if(a.bg!=b.bg) return a.bg>b.bg;
	return a.id<b.id;
}
int f[N<<1];
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++) p[i]={w[i].v,w[i].id,a[i],a[i]*1.0/w[i].v};
		sort(p+1,p+n+1,cmp1);
		int rs1=0,rs2=0;
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++)
			for(int j=m;j>=p[i].v;j--)
				f[j]=max(f[j-p[i].v]+p[i].bg,f[j]);
		rs1=f[m];
		int mn=m;
		for(int i=1;i<=n;i++) if(mn>=p[i].v) mn-=p[i].v,rs2+=p[i].bg;
		sm+=(rs1!=rs2);
		return ;
	}
	w[u].id=u;
	w[u].v=1;
	dfs(u+1);
	w[u].v=2;
	dfs(u+1);
	w[u].v=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	pw[0]=1;
	for(int i=1;i<N;i++) pw[i]=pw[i-1]<<1,pw[i]%=mod;
	while(T--){
		n=read(),m=read(),ans=pw[n],sm=0;
		bool flg=1;
		for(int i=1;i<=n;i++) a[i]=read(),flg&=(a[i]==a[i-1]||i==1);
		sort(a+1,a+n+1,cmp);
		if(m==2*n-1||flg){
			sm=0;
			write(((ans-sm)%mod+mod)%mod);
			putchar('\n');
			continue;
		}
		dfs(1);
		write(((ans-sm)%mod+mod)%mod);
		putchar('\n');
	}
	return 0;
}

