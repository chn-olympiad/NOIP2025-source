#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8005,mod=998244353;
ll T,n,m,sum=0;
ll p[N],size[N];
vector<ll>tree[N];
ll size_(ll p){
	if (!tree[p].empty()){
		ll res=1;
		for (ll v:tree[p]){
			res+=size_(v);
		}size[p]=res;
		return res;
	}else{
		size[p]=1;
		return 1;
	}
}
bool t[8008];
ll slove(ll q,ll ma){
	if (size[q]==1 and !t[ma]){
		t[ma]=1;sum++;return 1;
	}else{
		return 1;
	}
	
	sum+=size[q];
	ll max_=0,max_t=q;
	for (auto v:tree[q]){
		if (size[v]>max_){
			max_=size[v];
			max_t=v;
		}
	}
	for (auto v:tree[q]){
		if (v!=max_t)sum-=size[v];
		sum+=slove(v,q);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while (T--){
		scanf("%lld%lld",&n,&m);
		memset(t,0,n);
		for (ll i=2;i<=n;i++){
			scanf("%lld",&p[i]);
			size[p[i]]++;
			tree[p[i]].push_back(i);
		}size_(1);
		
	}
	return 0;
}
/*
这是什么?树链剖分吗，猜的，其实会不了一点 
*/
