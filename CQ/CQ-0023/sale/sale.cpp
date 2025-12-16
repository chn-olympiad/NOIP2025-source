#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,a[N],w[N];
ll jc[N<<1],ny[N<<1],mi[N<<1],ans;
ll f[N];
ll poww(ll x,int y){
	ll res=1;
	while(y>0){
		if(y&1)res=res*x%mod;
		x=x*x%mod;y>>=1; 
	}
	return res;
}
ll C(int x,int y){
	if(x<y)return 0;
	return jc[x]*ny[y]%mod*ny[x-y]%mod;
}
int __mod(int x){
	return x>=mod?x-mod:x;
}
struct node{
	int x,w,id;
	bool operator < (node aa) const{
		if(x*aa.w==aa.x*w){
			if(x==aa.x){
				return id<aa.id;
			}
			return x>aa.x;
		}
		return x*aa.w>aa.x*w;
	}
}b[N];
void dfs(int p){
	if(p==n+1){
		for(int i=1;i<=n;i++){
			b[i]=node{a[i],w[i],i};
		}
		sort(b+1,b+n+1);
		ll now=0;
		int sur=m;
		for(int i=1;i<=n;i++){
			if(sur>=b[i].w){
				now+=b[i].x;sur-=b[i].w;
			}
		}
		for(int i=0;i<=m;i++)f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		ans+=(now==f[m]);
		return;
	}
	w[p]=1;
	dfs(p+1);
	w[p]=2;
	dfs(p+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	jc[0]=1,mi[0]=1;
	for(int i=1;i<=10000;i++)jc[i]=jc[i-1]*i%mod,mi[i]=__mod(mi[i-1]+mi[i-1]);
	ny[10000]=poww(jc[10000],mod-2);
	for(int i=9999;i>=0;i--)ny[i]=ny[i+1]*(i+1)%mod;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		bool fl1=1,fl2=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<=500000000){
				fl2=0;
			}
			if(i>1&&a[i]!=a[i-1]){
				fl1=0;
			}
		}
		if(fl1){
			cout<<mi[n]<<'\n';
		}
		else{
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
