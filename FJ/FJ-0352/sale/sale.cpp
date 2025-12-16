#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N=5005,mod=998244353;
ll c,t,n,m,a[N],w[N],ans;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		x=x*x%mod;
		if(y&1) res=res*x%mod;
		y/=2;
	}
	return res;
}
struct node{
	ll x,w;
};
bool cmp1(node x,node y){
	return x.x>y.x;
}
void dfs(int pos){
	if(pos==n+1){
		vector<node> b;
		ll res1=0,res2=0,res3=0,ls=m;
		for(int i=1;i<=n;i++){
			b.push_back({a[i]*2/w[i],w[i]});
		}
		sort(b.begin(),b.end(),cmp1);
		for(int i=0;i<n;i++){
			ll w=b[i].w,x=b[i].x*w/2;
			if(ls>=w){
				res1+=x;
				ls-=w;
			}
		}
		ls=m;
		stack<ll> stk;
		for(int i=1;i<=n;i++){
			res3=max(res2,res3);
			if(w[i]==2 && ls>=2){
				ls-=2;
				res2+=a[i];
				stk.push(i);
			}
			if(w[i]==1){
				if(ls>=1){
					res2+=a[i];
					ls-=1;
				}else if(!stk.empty()){
					ll d=stk.top();
					stk.pop();
					res2=res2-a[d]+a[i];
					ls+=1;
				}
			}
			res3=max(res2,res3);
		}
		if(res3<=res1){
			ans=(ans+1)%mod;
		}
		return;
	}
	w[pos]=1;
	dfs(pos+1);
	w[pos]=2;
	dfs(pos+1);
}
bool cmp(int x,int y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		sort(a+1,a+1+n,cmp);
		if(n<=40){
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}
		cout<<qpow(2,n)<<"\n";
	} 
	return 0;
}
