#include<bits/stdc++.h>
#define LL long long
using namespace std;

const int N=5e3+10,M=N*2,inf=0x3f3f3f3f,mod=998244353;


int read(){
	int x=0,f=1; char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=(x<<3)+(x<<1)+c-48;
	return x*f;
}
int n,m,ans;
struct Node{
	int s,w;
	double v;
	friend bool operator<(Node x,Node y){
		if(x.v==y.v) return x.s<y.s;
		return x.v<y.v;
	}
}t[N];
int a[N],w[N];
LL f[M];
double v[N];
void dfs(int x){
	if(x==n+1){
		LL res=0;
		int wst=m;
//		for(int i=1;i<=n;i++) cout<<t[i].w<<' ';
//		cout<<endl;
		sort(t+1,t+1+n);
		for(int i=n;i>=1;i--)
			if(wst>=t[i].w) res+=t[i].s,wst-=t[i].w;
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=t[i].w;j--)
				f[j]=max(f[j],f[j-t[i].w]+t[i].s);
//		cout<<res<<' '<<f[m]<<endl;
		if(res==f[m]) ans++;
//		else{
//			for(int i=1;i<=n;i++)
//			cout<<t[i].w<<' ';cout<<endl;
//		}
		return;
	}
	t[x]={a[x],1,a[x]*1.0};
	dfs(x+1);
	t[x]={a[x],2,a[x]/2.0};
	dfs(x+1);
}
void solve(){
	n=read(),m=read(),ans=0;
	for(int i=1;i<=n;i++) a[i]=read();
	sort(a+1,a+1+n);
	dfs(1);
	printf("%d\n",ans);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		solve();
	}
}

