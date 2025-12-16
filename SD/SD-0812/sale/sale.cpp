#include <bits/stdc++.h>
using namespace std;
#define int long long
#define eb empalce_back
#define LYT ios::sync_with_stdio(0),cin.tie(0)
#define ddd cout<<"Ddd\n";
const int N = 1e5 + 10;
double sum[N];
int n,m;
struct node{
	int y,sum;
	double x;
}a[N];
bool cmp(node a,node b){
	if(a.x == b.x){
		return a.y > b.y;
	}else{
		return a.x > b.x;
	}
}
int ans;
void dfs(int x){	
	if(x == n + 1){
		ans = 0;
		for(int i = 1;i <= n;i++){
			a[i].x = 1.0 * a[i].y / a[i].sum;
		}
		sort(a+1,a+n+1,cmp);
		int ans1 = 0,ans2 = 0;
		int mm = m;
		for(int i = 1;i <= n;i++){ 
			if(mm - a[i].sum >= 0){
				mm -= a[i].sum;
				ans1 += a[i].y;
			}
		}
		int ff[N] = {0};
		for(int i = 1;i <= n;i++){
			for(int j = m;j >= a[i].sum;j--){
				ff[j] = max(ff[j],ff[j-a[i].sum] + a[i].y);
			}
		}
		ans2 = ff[m];
		if(ans2 == ans1) ans++;
		return;
	}
	a[x].sum = 1;
	dfs(x+1);
	a[x].sum = 2;
	dfs(x+1);
	a[x].sum = 0; 
}
void solve(){
	cin >> n >> m;
	for(int i = 1;i <= n;i++) cin >> a[i].y;
	bool b = 0;
	for(int i = 2;i <= n;i++){
		if(a[i].y != a[i-1].y){
			b = 1;
			break;
		}
	}
	if(!b || m == 2){
		cout << (1LL << n) << "\n";
		return;
	}
	dfs(1);
	cout << ans << "\n";
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int c,t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
} 
/*
0 1
3 2 
1 3 5
*/
