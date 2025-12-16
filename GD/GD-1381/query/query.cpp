#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
const int mod = pow(2,64);
int n,a[N],q,l,r;
struct node{
	int l,r;
	int sum;
}t[N * 4];
void update(int i){
	t[i].sum = t[i * 2].sum + t[i * 2 + 1].sum;
	return ;
}
void build(int i,int l,int r){
	t[i].l = l;
	t[i].r = r;
	if(l == r){
		t[i].sum = a[l];
		return ;
	}
	int mid = (l + r) / 2;
	build(i * 2,l,mid);
	build(i * 2 + 1,mid + 1,r);
	update(i);
	return ;
}
int ask(int i,int l,int r,int L,int R){
	if(l >= L && r <= R)
		return t[i].sum;
	int ans = 0;
	int mid = (l + r) / 2;
	if(L <= mid)
		ans += ask(i * 2,l,mid,L,R);
	if(R > mid)
		ans += ask(i * 2 + 1,mid + 1,r,L,R);
	return ans;
}
int k[N],idx,ans;
void init(){
	memset(k,-1e9,sizeof k);
	idx = ans = 0;
	return ;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++)
		cin >> a[i];
	build(1,1,n);
	cin >> q;
	while(q--){
		init();
		cin >> l >> r;
		int LEN = r - l + 1;
		for(int i = 1;i <= n;i++){
			for(int len = 1;len <= LEN;len++){
				int j = i + len - 1;
				k[i] = max(k[i],ask(1,1,n,i,j));
				k[i] = max(k[i],ask(1,1,n,i,j));
			}
		}
		for(int i = 1;i <= n;i++)
			cout << k[i] << " ";
		cout << endl;
		for(int i = 1;i <= n;i++){
			int num = (i * abs(k[i]) + mod) % mod;
			ans ^= num;
		}
		cout << ans << endl;
	}
	return 0;
}
