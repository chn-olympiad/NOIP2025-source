#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define pb push_back
#define se second
using namespace std;
const int N = 1e6 + 10;
const int M = 998244353;
int n,m,q,c;
int a[N];
vector<int> g;
struct node{
	int x,v,id,t;
}w[N];
int dp[1000][1000];
int cnt = 0;
bool f = 0,f1 = 0;
int mn,mn1;
void fre(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
bool cmp (node a, node b){
	if(a.x != b.x) return a.x > b.x;
	else{
		if(a.v != b.v) return a.v > b.v;
		else return a.id < b.id;
	}
}
int main(){
	fre();
	int T;
	cin >> c >> T;
	while(T--){
		memset(dp, 0 ,sizeof dp);
		memset(w, 0 ,sizeof w);
		
		cin >> n >> m;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
		}
		for(int mask = 0; mask < (1 << n);mask++){
			bitset<31> bs = mask;
			int m1 = m;
			int ans = 0;
			for(int i = 0;i < n;i ++){
				w[i + 1].x = (a[i + 1] * 2) / (bs[i] + 1);
				w[i + 1].v = a[i + 1];
				w[i + 1].t = bs[i] + 1;
			}
			
			for(int i = 1 ;i <= n;i ++){
				int wei = w[i].t, val = w[i].v;
				for(int j = 1;j <= m;j ++){
					dp[i][j] = dp[i - 1][j];
					if(j - wei < 0) continue;
					dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - wei] + val);
				}
			}
			sort(w + 1,w + n + 1,cmp);
			/*for(int i = 0 ;i < n;i ++){
				cout << bs[i] + 1 << ' ';
			}
			cout << "IS ";
			for(int i = 1;i <= n;i ++){
				cout << w[i].x << ' ';
			}
			cout << '\n';*/
			for(int i = 1;m1 > 0;i ++){
				if(m1 - w[i].t < 0) break;
				m1 -= w[i].t;
				ans += w[i].v;
			}
			if(dp[n][m] == ans )g.pb(ans);
			
		}
		cout << g.size() << '\n';
		
	// this wrong code took my dumb*** 2 hours... ffs
		}
	return 0;
}
	

