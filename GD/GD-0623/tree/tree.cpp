#include<bits/stdc++.h>
#define ll long long
//using namespace std;
const int N = 5e4+5;
const int M = 1e7+5;
const int inf = 1e9+7;
const ll INF = 1e18+7;
int n,m,Leaf[N],q;
ll num,sum[N<<2];
inline int read(){
	int x = 0 ,f = 1;
	char ch = getchar();
	while(ch <'0'|| ch >'9'){
		if(ch == '-') f = -1;
		ch = getchar(); 
	}
	while(ch >= '0' && ch <= '9'){
		x = (x<<3)+(x<<1)+ch-'0';
		ch = getchar();
	}
	return x*f;
}
inline ll ls(ll x){
	return x<<1;
}
inline ll rs(ll x){
	return x<<1|1;
}
inline void push_up(ll x){
	sum[x] = std::max(sum[ls(x)],sum[rs(x)]);
}
void buildtree(ll p, ll l, ll r){
	if(l == r) {sum[p] = Leaf[l];return ;}
	ll mid = (l+r)>>1;
	if(l <= mid) buildtree(ls(p),l,mid);
	if(r > mid) buildtree(rs(p),mid+1,r);
	push_up(p);
}
ll qurey(ll x_l, ll x_r , ll l , ll r, ll p ,ll k){
	ll res = 0;
	
	
	if(l-r+1 == k) return res;	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	n = read();
	for(int i =1 ; i <= n ; i++){
		Leaf[i] = read(); 
	} 
	m = read();
	buildtree(1,1,n);
	q = read();
	return 0;
} 
