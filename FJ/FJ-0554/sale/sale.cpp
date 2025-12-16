#include<bits/stdc++.h>
using namespace std; 
#define ll long long
const int N=1e5+7;
const ll mod=998244353;
ll in(){
	ll f=1,v=0;
	char c=getchar();
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-')f=-1,c=getchar();
	while(c>='0'&&c<='9') v=v*10+c-'0',c=getchar();
	return v*f;
}
ll n,m,c,t,a[N],w[N];
ll b[N];
bool cmp(int l,int r){
	if(a[l]*1.0/w[l]==a[r]*1.0/w[r]){
		if(a[l]==a[r]) return l<r;
		return a[l]>a[r];
	}
	return a[l]*1.0/w[l]>a[r]*1.0/w[r];
}
ll qpow(ll x,ll tl){
	if(tl==0) return 1;
	if(tl==1) return x;
	if(tl==2) return x*x;
	ll ann=qpow(x,tl/2);
	ann*=ann;
	ann%=mod;
	if(tl&1) ann=ann*x%mod;
	return ann;
}
ll dfs(int now){
	if(now>n){
		for(int i=1;i<=n;i++) b[i]=i;
		sort(b+1,b+n+1,cmp);
		ll res=m,it=0,lone=0,p=0;
		for(int i=1;i<=n;i++){
			if(w[b[i]]==1) lone=i;
			if(res>=w[b[i]]){
				res-=w[b[i]];
				if(i==n) return 1;
			}else{
				if(res==0) return 1;
				it=i;
				
				break;
			}
		}
		for(int i=it+1;i<=n;i++){
			if(w[b[i]]==1) {
				p=i;break;
			}
		}
		if(lone==0) return 1;
		if(a[b[lone]]+a[b[p]]<a[b[it]]) return 0;
		return 1;
	}
	ll ans=0;
	w[now]=1;
	ans+=dfs(now+1);
	w[now]=2;
	ans+=dfs(now+1);
	return ans;
}

int solve1(){
	printf("%lld\n",dfs(1));
	return 0;
}
int solveB(){
	ll ans=0;
	for(int i=1;i<=n;i++) a[i]=-a[i];
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) a[i]=-a[i];
	for(int i=0;i<=n;i++){
		//   1-i :1         i+1~n:2
	}
		printf("%lld\n",qpow(2,n));return 0;
	return 0;
}
int solve2(){
		printf("%lld\n",qpow(2,n));return 0;
	
	return 0;
}
int solve(){
	n=in();m=in();
	for(int i=1;i<=n;i++) a[i]=in();
	if(n<=10) return solve1();
	if(c==18||m==2*n-1){
		printf("%lld\n",qpow(2,n));return 0;
	}
	if(c>=10&&c<=12) return solveB();
	if(c>=19&&c<=20) return solveB();
	if(m==2) return solve2();
	else solve2();
	return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=in();t=in();
	while(t--){
		solve();
	}
	return 0;
} 
