#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
const int INF = 0x3f3f3f3f;
int a[N],s[N],n,q;
int dp[20][N];
void init(){
	for(int j = 0;j <= 18;j ++){
		for(int i = 1;i <= n;i ++){
			if(j == 0)dp[j][i] = s[i];
			else dp[j][i] = max(dp[j - 1][i],dp[j - 1][i + (1 << (j - 1))]);
		}
	}
}
int query(int x,int y){
	int len = y - x + 1;
	int k = __lg(len);
	return max(dp[k][x],dp[k][y - (1 << k) + 1]);
}
struct node{
	int l,r;
	int tag;	
}tr[N * 4];
void pushdown(int u){
	int ls = u << 1,rs = u << 1 | 1;
	tr[ls].tag = max(tr[ls].tag,tr[u].tag);
	tr[rs].tag = max(tr[rs].tag,tr[u].tag);
}
void build(int u,int l,int r){
	if(l == r){
		tr[u].l = l;tr[u].r = r;
		tr[u].tag = -INF;
		return;
	}
	int mid = (l + r) >> 1;
	tr[u].l = l;tr[u].r = r;
	tr[u].tag = -INF;
	build(u << 1,l,mid);
	build(u << 1 | 1,mid + 1,r);
}
void modify(int u,int l,int r,int k){
	cout << "modify : " << "u = " << u << " tr[u].l = " << tr[u].l 
	<< " tr[u].r = " << tr[u].r << " l = " << l << " r = " << r << 
	" k = " << k << endl;
	if(l <= tr[u].l && tr[u].r <= r){
		cout << "all covered : tr[u].tag = " << tr[u].tag  << endl;
		tr[u].tag = max(tr[u].tag,k);
		cout << "now : " << tr[u].tag << endl;
		return;
	}
	pushdown(u);
	int mid = (tr[u].l + tr[u].r) >> 1;
	if(l <= mid)modify(u << 1,l,r,k);
	if(r > mid)modify(u << 1 | 1,l,r,k);
}
int ask(int u,int x){
	cout << "ask : " << u << " " << x << endl;
	if(tr[u].l == x && tr[u].r == x){
		return tr[u].tag;
	}else{
		pushdown(u);
		int mid = (tr[u].l + tr[u].r) >> 1;
		if(x <= mid){
			return ask(u << 1,x);
		}else{
			return ask(u << 1 | 1,x);
		}
	}
}
int TR[N];
int main(){
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i ++){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	init();
	cin >> q;
	while(q --){
		int L,R;
		cin >> L >> R;
		for(int i = 1;i <= 4 * n;i ++){
			tr[i] = {0,0,0};
		}
		for(int i = 1;i <= 1 * n;i ++){
		 TR[i] = -INF;
		}
//				cout << query(1,k) << " \n"[k == n];
//			}
//		for(int i = 1;i + L - 1 <= n;i ++){
//			int l = max(min(i + L - 1,n),1);
//			int r = max(min(i + R - 1,n),1);
////			for(int k = 1;k <= n;k ++){
////				cout << query(1,k) << " \n"[k == n];
////			}
//			for(int j = l;j <= r;j ++){
////				modify(1,i,j,s[j] - s[i - 1]);
//				for(int k = i;k <= j;k ++){
//					TR[k] = max(TR[k],s[j] - s[i - 1]);
//				}
////				cout << "modify" << " " << i << " " << 
////				j << " " << s[j] - s[i - 1] << endl;
////				for(int k = 1;k <= n;k ++){
////					cout << query(1,k) << " \n"[k == n];
////				}
//			}
//		}
		unsigned long long ans = 0;
		for(int i = 1;i <= n;i ++){
//			ans += (unsigned long long)i * (unsigned long long)query(1,i);
//			cout << i << " " << query(1,i) << endl;
			ans += (unsigned long long)i * (unsigned long long)TR[i];
			cout << i << " " << TR[i] << endl;       
		}                                                   
		cout << ans << endl; 			
	}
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
