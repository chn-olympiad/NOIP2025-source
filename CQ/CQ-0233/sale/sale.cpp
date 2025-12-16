#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int cid,T,n,m,a[N],b[N],ans;
inline int qpow(int b,int m){
	int ans=1;
	while(m){
		if(m&1) ans=ans*b%mod;
		b=b*b%mod,m>>=1;
	}
	return ans;
}
struct node{
	int num,op,id;
	bool operator<(const node &x)const{
		long double l=1.0*num/op,r=1.0*x.num/x.op;
		if(l==r){
			if(num==x.num) return id<x.id;
			return num>x.num;
		}
		return l>r;
	}
}d[N];
int g[N];
void dfs(int x){
	if(x>n){
		int fal=0,w=0;
		for(int i=1;i<=n;i++) d[i]={a[i],b[i],i};
		sort(d+1,d+n+1);
		for(int i=1;i<=n;i++){
			if(w+d[i].op>m) continue;
			w+=d[i].op,fal+=d[i].num;
		}
		for(int i=1;i<=m;i++) g[i]=-1e18;
		g[0]=0;
		for(int i=1;i<=n;i++){
			for(int j=m-d[i].op;j>=0;j--) g[j+d[i].op]=max(g[j+d[i].op],g[j]+d[i].num);
		}
		for(int i=1;i<=m;i++) g[i]=max(g[i],g[i-1]);
		ans+=(fal==g[m]);
		return;
	}
	b[x]=1;dfs(x+1);
	b[x]=2;dfs(x+1);
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(cid==16||cid==18){
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		if(cid<=5){
			ans=0;dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
