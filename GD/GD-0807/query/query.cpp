#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e4+10 , inf = 0x7f7f7f7f;
ll n,q,a[N],sum[3010][3010],blk[N],sb[N],bl[N],br[N],ans[N]; 
void solve(){
	int l , r;
	cin >> l >> r;
	for(int i = 1 ; i <= n ; i++)ans[i]=-inf;
	for(int i = 1 ; i <= n ; i++){
		for(int j = r-1 ; j >= l-1 ; j--){
			if(i-j < 1)continue;
			ans[i]=max(ans[i],sum[i-j][i]);
		}
		for(int j = l-1 ; j <= r-1 ; j++){
			if(i+j > n)continue;
			ans[i]=max(ans[i],sum[i][i+j]);
		}
		cout << ans[i] << " ";
	}
	cout << "\n";
}
void build(){
	ll lb = sqrt(n) , bs;
	if(n%lb==0)bs = n/lb;
	else bs = n/lb+1;
	int p = 1,d = 0;
	for(int i = 1 ; i <= n ; i++){
		d++;
		if(d>lb)p++,d=1;
		if(d==1)bl[p]=i;
		if(d==lb)br[p]=i;
		blk[i]=p;
		sb[p] += a[i];
	}
}
ll query(int l , int r){
	ll res=0;
	if(blk[l]==blk[r]){
		for(int i = l ; i <= r ; i++)res += a[i];
		return res;
	}
	for(int i = l ; i <= br[blk[l]] ; i++)res += a[i];
	for(int i = blk[l]+1 ; i <= blk[r]-1 ; i++)res += sb[i];
	for(int i = bl[blk[r]] ; i <= r ; i++)res += a[i];
	return res;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(int i = 1 ; i <= n ; i++)cin >> a[i];
	build();
	for(int i = 1 ; i <= n ; i++){
		for(int j = i ; j <= n ; j++){
			sum[i][j] = query(i,j);
		}
	}
	cin >> q;
	while(q--)solve();
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
