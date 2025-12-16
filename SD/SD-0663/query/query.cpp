#include<iostream>
#include<algorithm>
#include<cstdio>
#include<iomanip>
#include<vector>
#include<map>
#include<stack>
#include<queue>
using namespace std;
#define ll long long
#define ull unsigned long long
#define lowbit(x) (x&(-x))
#define endl '\n'
#define sf std :: flush
const int N = 1e3 + 1;
ll sum[N],a[N],val[N*4],lazy[N*4];
void _build(int x,int l,int r){
	if(l == r){
		val[x] = -1e8 - 7;
		return ;
	}
	int mid = (l + r) / 2;
	_build(x*2,l,mid),_build(x*2+1,mid+1,r);
	return ;
}
void push_down(int x){
	if(lazy[x]){
		val[x*2] = max(val[x*2],lazy[x]);
		val[x*2+1] = max(val[x*2+1],lazy[x]);
		
		lazy[x*2] = max(lazy[x*2],lazy[x]);
		lazy[x*2+1] = max(lazy[x*2+1],lazy[x]);
		lazy[x] = 0;
	}
}
void _modify(int x,int l,int r,int _left,int _right,ll k){
	if(l <= _left && _right <= r){
		val[x] = max(val[x],k);
		lazy[x] = max(lazy[x],k);
		return ; 
	}
	push_down(x);
	int mid = (_left + _right) / 2;
	if(l <= mid) _modify(x*2,l,r,_left,mid,k);
	if(r > mid) _modify(x*2+1,l,r,mid+1,_right,k);
	return ;
}
ll _query(int x,int pos,int l,int r){
	if(l == r) return val[x];
	push_down(x);
	int mid = (l + r) / 2;
	if(pos <= mid) return _query(x*2,pos,l,mid);
	return _query(x*2+1,pos,mid+1,r);
}
int main(){
	ios :: sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
	int n; cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i],sum[i] = sum[i-1] + a[i];
	_build(1,1,n);
	int q; cin >> q; // ÄÃÎå·Ö TwT
	if(q != 1) return 0;
	int L,R; cin >> L >> R;
	ull ans = 0;
	for(int len = L;len <= R;len++)
		for(int l = 1,r = l + len - 1;r <= n;l++,r++) 
			_modify(1,l,r,1,n,sum[r] - sum[l-1]);
	for(ull i = 1;i <= n;i++) ans ^= i * (ull)_query(1,i,1,n);
	cout << ans << endl;
	cout << sf;
	return 0;
}

