/*
*/

#include<bits/stdc++.h>
#define ls(x) ((x) << 1)
#define rs(x) (((x) << 1) | 1)
#define mid ((l + r) >> 1)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5,M = 2e4,mod = 998244353;
int a[N];
ll val[N],st[17][N];
/*
ll mx[N << 2],tag[N << 2];
void push_up(int p){
	mx[p] = max(mx[ls(p)],mx[rs(p)]);
}
void build(int p,int l,int r){
	mx[p] = tag[p] = -9e18;
	if(l == r){
		return;
	}
	build(ls(p),l,mid),build(rs(p),mid + 1,r);
	push_up(p);
}
void add_tag(int p,ll k){
	tag[p] = max(tag[p],k);
	mx[p] = max(mx[p],k);
}
void push_down(int p){
	if(tag[p] == -9e18) return;
	add_tag(ls(p),tag[p]);
	add_tag(rs(p),tag[p]);
	tag[p] = -9e18;
}
void modi(int p,int l,int r,int L,int R,ll k){
	if(l > R || r < L) return;
	if(l >= L && r <= R){
		add_tag(p,k);
		return;
	}
	push_down(p);
	modi(ls(p),l,mid,L,R,k),modi(rs(p),mid + 1,r,L,R,k);
	push_up(p);
}
ll ask(int p,int l,int r,int k){
	if(l > k || r < k) return -9e18;
	if(l == r && l == k){
		return mx[p];
	}
	push_down(p);
	return max(ask(ls(p),l,mid,k),ask(rs(p),mid + 1,r,k));
}*/
int n;
void init(){
	for(int j=1;j<17;j++){
		for(int i=1;i + (1 << j) - 1 <= n;i++){
			st[j][i] = max(st[j - 1][i],st[j - 1][i + (1 << (j - 1))]);
		}
	}
}
ll ask(int a,int b){
	int k = log(b - a + 1) / log(2);
	return max(st[k][a],st[k][b - (1 << k) + 1]);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
//		build(1,1,n);
		for(int i=1;i<=n;i++){
			val[i] = -9e18;
		}
		for(int len=l;len<=r;len++){
			ll sum = 0;
			for(int i=1;i<=n;i++){
				st[0][i] = -9e18;
				sum += a[i];
				if(i >= len){
					st[0][i] = sum;
//					modi(1,1,n,i - len + 1,i,sum);
					sum -= a[i - len + 1];
				}
			}
			init();
//			cerr<<len<<": "<<'\n';
			for(int i=1;i<=n;i++){
				val[i] = max(val[i],ask(i,min(n,i + len - 1)));
//				cerr<<val[i]<<" \n"[i==n];
			}
		}
		
		ull res = 0;
		for(int i=1;i<=n;i++){
//			res ^= 1ull * i * ask(1,1,n,i);
			res ^= 1ull * i * val[i];
		}
		cout<<res<<'\n';
	}
	return 0;
}
