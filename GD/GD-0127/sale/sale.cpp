#include<bits/stdc++.h>
#define ll long long
#define R register
#define PII pair<int,int>
#define mk(x,y) make_pair(x,y)
using namespace std;
const int N=5005,mod=998244353;
ll n,m,a[N],b[N],val[N],res,mul2[N];
struct node{ll x,vl;}c[N];
inline bool chk(){
	ll rest=m;
	for(R int i=1;i<=n;++i)c[i]={a[i],val[i]};
	c[n+1]={0,1};
	sort(c+1,c+n+2,[](node x,node y){return (x.x*y.vl!=y.x*x.vl?x.x*y.vl>y.x*x.vl:x.x>y.x);});
	ll mn=1e9,sec=1e9,mx=0;
	for(R int i=1;i<=n+1;++i){
		if(rest>=c[i].vl){
			if(c[i].vl==1){
				if(mn>c[i].x){
					sec=mn;mn=c[i].x;
				}else if(sec>c[i].x)sec=c[i].x;
			}
			rest-=c[i].vl;
		}else{
			if(c[i].vl==2)mx=max(mx,c[i].x);
		}
	}
	if(mx&&mn!=1000000000&&sec!=1000000000){
		if(mn+sec<mx)return 1;
	}
	return 0;
}
inline void dfs(int st){
	if(st>n){
		res=(res-chk()+mod)%mod;
		return;
	}
	val[st]=1;dfs(st+1);val[st]=2;dfs(st+1);
}
inline void solve(){
	cin>>n>>m;res=1;bool fl=1;
	for(R int i=1;i<=n;++i)cin>>a[i],res=res*2%mod;
	for(R int i=1;i<n;++i)fl&=(a[i]==a[i+1]);
	if(fl){
		cout<<res<<'\n';return;
	}
	if(m==2){
		a[++n]=0;
		sort(a+1,a+n+1);
		for(R int i=1;i<n;++i){
			for(R int j=i+1;j<n;++j){
				if(a[i]+a[j]<a[n]&&a[j]*2>a[n]){
					res=(res-mul2[max(0,i-2)]+mod)%mod;
				}
			}
		}
		cout<<res<<'\n';
	}else if(n<=10){
		sort(a+1,a+n+1);
		dfs(1);
		cout<<res<<'\n';
	}else if(m==2*n-1){
		cout<<res<<'\n';
	}
}
int main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	mul2[0]=1;for(R int i=1;i<N;++i)mul2[i]=mul2[i-1]*2%mod;
	int _;cin>>_>>_;while(_--)solve();
	return 0;
}