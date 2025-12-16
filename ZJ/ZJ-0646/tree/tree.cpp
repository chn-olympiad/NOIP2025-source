#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=6e5;
struct node{
	ll w,u;
	bool op;
}tree[8010];
vector<ll>v[8010];
ll t,n,m,k;
void up(ll x){
	ll y=0;
	for(auto i : v[x]){
		tree[x].w+=tree[i].w+1;
		if(tree[i].w>tree[y].w)y=i;
	}
	tree[y].op=1;
	return;
}
void build(ll x){
	for(auto i : v[x]){
		build(i);
	}
	up(x);
	return;
}
void down(ll x){
	for(auto i : v[x]){
		if(tree[i].op || !tree[i].op && x==1){
			tree[i].u=tree[i].w+1;
			down(i);
			tree[x].u+=tree[i].u;
		}
		if(x==1 && tree[i].op)tree[x].u+=tree[i].w+2;
	}
	return;
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>k;
		v[k].push_back(i);
	}tree[1].op=1;tree[0].w=-1;
	build(1);
	down(1);
	cout<<tree[1].u<<endl;
	for(int i=1;i<=n;i++){
		v[i].clear();
		tree[i].op=0;
		tree[i].u=0;
		tree[i].w=0;
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)solve();
	return 0;
}