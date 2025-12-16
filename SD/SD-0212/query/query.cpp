#include<bits/stdc++.h>
#define ll long long
#define For(i, j, k) for(int i=j;i<=k;i++)
using namespace std;

const int N = 5e4+5;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n;
ll a[N];
ll st[N][20];
int id[N][20];
int q;

struct Seg{
	ll ma[N<<2], tag[N<<2];
	void build(int u,int L,int R){
		ma[u] = -inf;
		tag[u] = -inf;
		if(L==R)return;
		int M = L+R>>1;
		build(u<<1,L,M);
		build(u<<1|1,M+1,R); 
	}
	void pushdown(int u){
		if(tag[u]==-inf)return;
		ma[u<<1] = max(ma[u<<1],tag[u]);
		ma[u<<1|1] = max(ma[u<<1|1],tag[u]);
		tag[u<<1] = max(tag[u<<1],tag[u]);
		tag[u<<1|1] = max(tag[u<<1|1],tag[u]);
		tag[u] = -inf;
	}
	void change(int u,int L,int R,int l,int r,ll x){
		if(L>=l&&R<=r){
			ma[u] = max(ma[u], x);
			tag[u] = max(tag[u], x);
			return;
		}
		pushdown(u);
		int M = L+R>>1;
		if(M>=l)change(u<<1,L,M,l,r,x);
		if(M<r)change(u<<1|1,M+1,R,l,r,x);
		ma[u] = max(ma[u<<1],ma[u<<1|1]);
	}
	ll query(int u,int L,int R,int k){
		if(L==R){
			return ma[u];
		}
		pushdown(u);
		int M = L+R>>1;
		if(M>=k)return query(u<<1,L,M,k);
		if(M<k)return query(u<<1|1,M+1,R,k);
	}
}T;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> n;
	For(i, 1, n){
		cin >> a[i];
		a[i] += a[i-1];
		st[i][0] = a[i];
		id[i][0] = i;
	}
	for(int i=1;i<=16;i++){
		int len = (1<<i);
		for(int L=1;L+len-1<=n;L++){
			if(st[L][i-1] < st[L+(1<<(i-1))][i-1]){
				st[L][i] = st[L+(1<<(i-1))][i-1];
				id[L][i] = id[L+(1<<(i-1))][i-1];
			}else{
				st[L][i] = st[L][i-1];
				id[L][i] = id[L][i-1];
			}
		}
	}
	cin >> q;
	For(i, 1, q){
		int L,R;
		cin >> L >> R;
		T.build(1,1,n);
		For(l, 1, n){
			int r1 = l+L-1;
			int r2 = l+R-1;
			if(r1>n)break;
			r2 = min(r2,n);
			while(r1<=r2){
				int len = log2(r2-r1+1);
				ll num;
				int ii;
				if(st[r1][len] < st[r2-(1<<len)+1][len]){
					num = st[r2-(1<<len)+1][len];
					ii = id[r2-(1<<len)+1][len];
				}else{
					num = st[r1][len];
					ii = id[r1][len];
				}
				T.change(1,1,n,l,ii,num-a[l-1]);
				//cout << l << " " << ii << ' ' << num-a[l-1] << "\n";
				r1 = ii+1;
			}
		}
		unsigned long long ans = 0;
		For(i, 1, n){
			ll a = T.query(1,1,n,i);
			//cout << a << " "  ;
			unsigned long long now = a * i;
			ans ^= now;
		}
		//cout << "\n";
		cout << ans << "\n";
	}
	return 0;
}

