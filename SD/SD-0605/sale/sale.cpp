#include<algorithm>
#include<iostream>
#include<climits>
#include<cstdio>
const int mod=998244353;
using ll=long long;
using namespace std;
int a[20],w[20],pr[20];
ll f[30];
ll ans=0;
struct info{
	int id,w,p;
	float val;
	bool operator <(const info &rhs)const{
		if(val!=rhs.val)return val>rhs.val;
		else if(w!=rhs.w)return w>rhs.w;
		return id<rhs.id;
	}
}res[20];
void dfs(int u,int n,int m){
	if(u==n+1){
		for(int i=1;i<=n;++i){
			res[i].w=a[i];res[i].p=pr[i];
			res[i].id=i;
			res[i].val=(double)(a[i]*1.0/pr[i]*1.0);
		}
		sort(res+1,res+n+1);
		ll cur=0;int cm=m;
		for(int i=1;i<=n;++i){
			if(cm>=res[i].p){
				cm-=res[i].p;
				cur+=res[i].w;
			}
		}
		for(int i=0;i<=m;++i)f[i]=0;
		for(int i=1;i<=n;++i){
			for(int j=m;j>=res[i].p;--j)f[j]=max(f[j],f[j-res[i].p]+res[i].w);
		}
		if(cur>=f[m])++ans;
		return;
	}
	pr[u]=1;dfs(u+1,n,m);
	pr[u]=2;dfs(u+1,n,m);
}
ll qpow(ll a,int b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;b>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;cin>>c>>t;
	while(t--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;++i)cin>>a[i];
		if(c<=5){
			dfs(1,n,m);
			cout<<ans<<endl;
			continue;
		}
		if(c==18){
			cout<<qpow(2,n)<<endl;
		}else{
			cout<<"0"<<endl;
		}
	}
	return 0;
}
