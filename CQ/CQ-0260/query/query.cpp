#include <bits/stdc++.h>
#define int long long
#define maxn 50005
#define INF 0x3f3f3f3f
using namespace std;
int n,q,x,y,ans,lg[maxn],a[maxn],pre[maxn],suf[maxn];
int st[maxn][17],tree[maxn<<2],trSiz;
unsigned long long out;
void init(){
	for (int i = 2;i <= n;i++) lg[i] = lg[i/2]+1;
	for (int i = 1;i <= n;i++) pre[i] = pre[i-1]+a[i];
	for (int i = 1;i <= n;i++) st[i][0] = pre[i];
	for (int k = 1;k <= 16;k++){
		for (int i = 1;i+(1<<k)-1 <= n;i++){
			st[i][k] = max(st[i][k-1],st[i+(1<<k-1)][k-1]);
		}
	}
}
int find(int l,int r){
	if (l > r) return -INF;
	int k = lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
void update(int l,int r,int x){
	for (l = l+trSiz-1,r = r+trSiz+1;l^r^1;l >>= 1,r >>= 1){
		if (~l&1) tree[l^1] = max(tree[l^1],x);
		if (r&1) tree[r^1] = max(tree[r^1],x);
	}
}
int find(int x){
	int ans = -INF;
	for (x += trSiz;x;x >>= 1) ans = max(ans,tree[x]);
	return ans;
}
void planB(){
	memset(tree,-0x3f,sizeof(tree));
	for (int i = 1;i+x-1 <= n;i++)
		update(i,i+x-1,pre[i+x-1]-pre[i-1]);
	for (int i = 1;i <= n;i++) out ^= 1ull*i*find(i);
	cout << out << "\n";
}
signed main(){
	#ifndef LOCAL
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	#endif
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	cin >> n;
	for (trSiz = 1;trSiz <= n+1;trSiz <<= 1);
	for (int i = 1;i <= n;i++) cin >> a[i];
	cin >> q,init();
	while (q--){
		cin >> x >> y,out = 0;
		if (x == y){
			planB();
			continue;
		}
		for (int i = 1;i <= n;i++){
			ans = -INF;
			for (int j = i;j;j--){
				int l = max(i,x+j-1),r = min(n,y+j-1);
				ans = max(ans,find(l,r)-pre[j-1]);
			}
			//cout << i << " " << ans << "\n";
			out ^= 1ull*ans*i;
		}
		cout << out << "\n";
	}
	cerr << clock();
	return 0;
}

