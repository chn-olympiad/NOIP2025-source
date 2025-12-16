#include<bits/stdc++.h>
using namespace std;
const int N = 3e3 + 20;
#define ull __int128
#define ll unsigned long long
ull ksm(ull a,ull b){
	if(b == 0) return 1;
	else{
		ull k = ksm(a,b >> 1);
		if(b & 1) return (k * k * a);
		else return (k * k);
	}
}
const ull modn = ksm(2,64);
ull tr[4 * N][N],lzy[4 * N][N];
ull tmp = 0;
void my_pushup(int x,int dep){
	tr[x][dep] = max(tr[x << 1][dep],tr[x << 1 | 1][dep]);
	return ;
}
void ap(int x,int dep,ull k){
	tr[x][dep] = max(tr[x][dep],k);
	lzy[x][dep] = max(lzy[x][dep],k);
}
void my_pushdown(int x,int dep){
	
	ap(x << 1,dep,lzy[x][dep]);
	ap(x << 1 | 1,dep,lzy[x][dep]);
	lzy[x][dep] = tmp;
}
void my_change(int x,int l,int r,int ml,int mr,int dep,ull k){
	if(ml <= l && r <= mr){
		ap(x,dep,k);
		return ;
	}else{
		if(l > mr || r < ml) return ;
		my_pushdown(x,dep);
		int mid = (l + r) >> 1;
		if(ml <= mid){
			my_change(x << 1,l,mid,ml,mr,dep,k);
		}
		if(mid + 1 <= mr){
			my_change(x << 1 | 1,mid + 1,r,ml,mr,dep,k);
		}
		my_pushup(x,dep);
	}
}
ull query(int x,int l,int r,int ml,int mr,int dep){
	if(ml <= l && r <= mr) return tr[x][dep];
	else{
		my_pushdown(x,dep);
		int mid = (l + r) >> 1;
		ull mx = -1e18;
		if(ml <= mid) mx = max(mx,query(x << 1,l,mid,ml,mr,dep));
		if(mid + 1 <= mr) mx = max(mx,query(x << 1 | 1,mid + 1,r,ml,mr,dep));
		return mx;
	}
}
int n,q;
int l,r;
ll a[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	cin >> q;
	s[0] = tmp;
	for(int i = 1;i <= 1.1e4;i++){
		for(int j = 1;j <= 3e3;j++){
			tr[i][j] = -1e18,lzy[i][j] = -1e18;
		}
	}
	for(int i = 1;i <= n;i++) s[i] = s[i-1] + a[i];
	for(int i = 1;i <= n;i++){
		for(int j = i;j <= n;j++){
			my_change(1,1,n,i,j,j - i + 1,s[j] - s[i-1]);
		}
	}
	while(q--){
		cin >> l >> r;
		ull answ = tmp;
		for(int i = 1;i <= n;i++){
			ull tmp_mx = -1e18;
			for(int j = l;j <= r;j++){
				tmp_mx = max(tmp_mx,query(1,1,n,i,i,j));
			}
			answ ^= ((i * tmp_mx + modn) % modn);
		}
		ll last_answ = answ;
		cout << last_answ << '\n';
	}
}
