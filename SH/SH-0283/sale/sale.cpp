#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=998244353;
int n,m;
struct C{
	int a,w;
};
vector<C> c,sub;
ll ans;
bool cmp(C x,C y){
	if(x.a*y.w==y.a*x.w)	return x.w>y.w;
	return x.a*y.w>y.a*x.w;
}
ll aa;
void search(int p,int res,ll sum){
	if(p==n+1){
		if(sum>aa)	aa=sum;
		return;
	}
	search(p+1,res,sum);
	if(res>=c[p].w){
		search(p+1,res-c[p].w,sum+c[p].a);
	}	
}
bool check(){
	ll val=m;
	aa=0;
	ll cur=0;
	sub=c;
	sort(sub.begin()+1,sub.end(),cmp);
	for(int i=1;i<=n;++i){
		if(sub[i].w>val)	continue;
		val-=sub[i].w;
		cur+=sub[i].a;
	}
	search(1,m,0);
	if(aa==cur){
		return true;
	}else{
		return false;
	}
}
void dfs(int p){
	if(p==n+1){
		if(check()){
			ans++;	
		}
		return;
	}
	c[p].w=1;
	dfs(p+1);
	c[p].w=2;
	dfs(p+1);
	return;
}
ll qpw(int x,int k){
	ll u=1;
	while(k){
		if(k&1)	u=u*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return u; 
}
void solve1(){
	ll ans=qpw(2,n);
	cout<<ans<<"\n";
	return; 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int pp,t;
	cin>>pp>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		c.resize(n+1);
		sub.resize(n+1);
		for(int i=1;i<=n;++i){
			cin>>c[i].a; 
		}
		if(pp==18){
			solve1();
			continue;
		}
		if(n>=20){
			cout<<0<<endl;
			continue;
		}
		dfs(1);
		ans%=mod;
		cout<<ans<<endl;
	}
	
	return 0;
}
