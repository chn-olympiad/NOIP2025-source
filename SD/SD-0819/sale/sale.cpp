#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010,mod = 998244353;
const double expp = 0.0001;
int n,m;
int a[N];
int dp[2*N];
struct Node{
	double xjb;
	int yj;
	int w;
	int id;
}b[N];
bool cmp(Node x,Node y){
	if(x.xjb - y.xjb <= expp && x.xjb - y.xjb >= -expp){
		if(x.w == y.w){
			return x.id < y.id;
		}
		return x.w > y.w;
	}
	return x.xjb > y.xjb;
}
int xiaoX(){
	sort(b+1,b+n+1,cmp);
	int k = m;
	int ans = 0;
	for(int i = 1; i <= n; ++i){
		if(k >= b[i].w){
			k -= b[i].w;
			ans += b[i].yj;
		}
	}
	return ans;
}
int xiaoR(){
	memset(dp,0,sizeof dp);
	for(int i = 1; i <= n; ++i){
		for(int j = m; j >= b[i].w; --j){
			dp[j] = max(dp[j],dp[j-b[i].w]+b[i].yj);
		}
	}
	return dp[m];
}
bool cmp2(int x,int y){
	return x > y;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);
	std::ios::sync_with_stdio(0);
	int c,t;
	cin >> c >> t;
	if( c <= 3){
		while(t--){
			cin >> n >> m;
			int ans = 0;
			for(int i = 1; i <= n; ++i){
				cin >> a[i];
			}
			for(int i = 0; i < (1<<n); ++i){
				int k = i;
				for(int j = 1; j <= n; ++j){
					b[j].w = (k % 2)+1;
					b[j].xjb = a[j]*1.0/b[j].w;
					b[j].yj = a[j];
					b[j].id = j;
					k >>= 1;
				}
//				for(int j = 1; j <= n; j++) cout << b[j].w;
//				cout << endl;
				if(xiaoR() == xiaoX()) ans++;
//				cout << xiaoR() << " " << xiaoX() << "\n";
			}
			cout << ans << "\n";
		}
		
	}
	else if(c >= 7 && c <= 9 || c >= 14 && c <= 15){
		while(t--){
			cin >> n >> m;
			int ans = 0;
			int x,y,z;
			for(int i = 1; i <= n; ++i){
				cin >> a[i];
			}
			sort(a+1,a+1+n,cmp2);
			if(n <= 2){
				for(int i = 0; i < (1<<n); i++){
					int k = i;
					for(int j = 1; j <= n; j++){
						b[j].w = (k % 2)+1;
						b[j].xjb = a[j]*1.0/b[j].w;
						b[j].yj = a[j];
						b[j].id = j;
						k >>= 1;
					}
	//				for(int j = 1; j <= n; j++) cout << b[j].w;
	//				cout << endl;
					if(xiaoR() == xiaoX()) ans++;
	//				cout << xiaoR() << " " << xiaoX() << "\n";
				}
				cout << ans << "\n";
				continue;				
			}
			x = a[1],y = a[2],z = a[3];
			int sum = 1;
			for(int i = 1; i <= n-3; i++) sum = (sum << 1) % mod;
			if(x == y+z) cout << sum * 8 % mod;
			int kk = 8;
			if(x > y+z){
				double xx = x*1.0/2;
				if(xx < y) kk-=2;
				if(xx < z) kk--;
				cout << sum * kk % mod;
			}
			if(x > y+z){
				double xx = x*1.0/2;
				if(xx >= y) kk-=2;
				if(xx >= z) kk--;
				cout << sum * kk % mod;
			}
		}		
	}
	return 0;
} 
