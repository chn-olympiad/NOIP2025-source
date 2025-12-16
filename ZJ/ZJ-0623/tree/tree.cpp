#include<bits/stdc++.h>
#define speed_up ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define endl "\n"
#define round(x,y) fixed<<setprecision(y)<<x
#define N 8005
#define M 998244353
using namespace std;
typedef long long ll;
ll n,m,fa[N],dep[N],h,ans;
vector<ll>son[N],lev[N];
void pre_deal(ll x){
	dep[x]=dep[fa[x]]+1;
	h=max(h,dep[x]);
	lev[dep[x]].push_back(x);
	for(ll i=0;i<son[x].size();i++){
		ll u=son[x][i];
		pre_deal(u);
	}
	return;
}
ll tag[N];
void tagged(ll x){
	tag[x]=h-dep[x];
	ans+=tag[x]*son[x].size()+1;
	for(ll i=0;i<son[x].size();i++){
		ll u=son[x][i];
		tagged(u);
	}
	return;	
}
ll cnt[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	speed_up;
	ll T;
	cin>>T;
	while(T--){
		//Initial Settings:
		h=ans=0;
		while(n>=0){
			while(son[n].size()) son[n].pop_back();
			dep[n]=tag[n]=0;
			n--;	
		}
		while(m>=0){
			while(lev[m].size()) lev[m].pop_back();
			m--;	
		}		
		fa[1]=0;dep[0]= -1;
		//Authentic Codes:
		cin>>n>>m;
		for(ll i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}	
		pre_deal(1);
		tagged(1);
		cout<<ans-2<<endl;
	}
	return 0;
}
