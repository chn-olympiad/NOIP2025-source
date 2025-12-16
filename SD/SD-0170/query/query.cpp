#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4+5;
ll tree[N*4];
ll y[N];
inline bool ir(int L,int R,int l,int r){
	return (L <= l)&&(r <= R);
}
inline bool oor(int L,int R,int l,int r){
	return (r < L)||(R < l);
}
void build(int l,int r,int p){
	if(l == r){
		tree[p] = y[l];
		return;
	}
	int mid = (l+r)/2;build(l,mid,p*2);build(mid+1,r,p*2+1);
	y[p] = max(y[p*2],y[p*2+1]);
}
ll qes(int L,int R,int l,int r,int p){
	if(ir(L,R,l,r)) return tree[p];
	if(oor(L,R,l,r)) return -1e10;
	int mid = (l+r)/2;
	return max(qes(L,R,l,mid,p*2),qes(L,R,mid+1,r,p*2+1));
}
ll c;
int n,q;
ll a[N];
ll qz[N];
int l[N],r[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i];
	for(int i = 1;i <= n;i++) qz[i] = qz[i-1]+a[i];
	cin >> q;
	bool b = true;
	for(int i = 1;i <= q;i++){
		cin >> l[i] >> r[i];
		if(l[i] != r[i]) b = false;
	} 
	if(q == 1){
		ll ans[1005];
		ull ansz = 0;
		for(int i = 1;i <= n;i++){
			ans[i] = -1e10;
		}
		for(int k = l[1];k <= r[1];k++){
			for(int j = 1;j <= n-k+1;j++){
				y[j] = qz[j+k-1]-qz[j-1];
			}
			build(1,n-k+1,1);
			for(int j = 1;j <= n;j++){
				ans[j] = max(ans[j],qes(j-k+1,j,1,n-k+1,1));
			}
		}
		for(int i = 1;i <= n;i++){
			ull ansi = ans[i];
			ansi *= i;
			ansz ^= ansi;
		}
		cout << ansz;
		return 0;
	} 
	if(b){
		for(int i = 1;i <= q;i++){
			ull ans = 0;
			for(int j = 1;j <= n-l[i]+1;j++){
				y[j] = qz[j+l[i]-1]-qz[j-1];
			}
			build(1,n-l[i]+1,1);
			for(int j = 1;j <= n;j++){
				ull ansi = qes(j-l[i]+1,j,1,n-l[i]+1,1);
				ansi *= j;
				ans ^= ansi;
			}
			cout << ans << '\n';
		}
	}
	return 0;
}

