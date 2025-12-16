#include <bits/stdc++.h>
using namespace std;
#define F(i,a,b) for(int i=a; i<=b; ++i)
#define F_(i,a,b) for(int i=a; i>=b; i--)
#define pb push_back
#define pii pair<int,int>
#define fr first
#define sc second
typedef long long ll;
const int N = 2e5+10, B = 13;
int n,m,num[B+1],fg[B+1][B+1],val[B+1],ans;
vector<int> go[N];
int dp[B+1][1<<B],tmp[B+1][1<<B];
//void dfs(int u){
//	for (auto v:go[u]){
//		dfs(v);
//	}
//	for (auto v:go[u]){
//		F(S,0,(1<<n)-1) dp[u][S] = tmp[u][S], tmp[u][S] = -1e9;
//		F(S,0,(1<<n)-1){
//			F(T,0,(1<<n)-1){
//				tmp[u][S|T] = max(tmp[u][S|T],dp[u][S|T]+dp[v][T]);
//			}
//		}
//	}
//	if (!go[u].size()){
//		dp[u][0] = 1;
//		F(S,1,(1<<n)-1){
//			dp[u][S] = 0;
//		}
//	} else {
//		F(S,0,(1<<n)-1){
//			F(num,0,n-1){
//				F(i,0,n){
//					if (!((S>>i)&1)){
//						dp[u][S|(1<<num)] = tmp[u][S]+i;
//						break;
//					}
//				}
//			}
//		}
//	}
//
//}
void dfs(int u){
	fg[u][num[u]] = 1;
	for (auto v:go[u]){
		dfs(v);
		F(i,0,n-1) fg[u][i] |= fg[v][i];
	}
}
void dl(int p){
	if (p == n+1){
		dfs(1);
		int sum = 0;
		F(i,1,n){
			int pos = -1;
			F(j,0,n){
				if (!fg[i][j]){
					pos = j; break;
				}
			}
			sum += pos;
		}
		ans = max(ans,sum);
		F(i,1,n) F(j,0,n-1) fg[i][j] = 0;
		return ;
	}
	F(i,0,n-1){
		num[p] = i;
		dl(p+1);
	}
}
void init(){
	F(i,1,n) go[i].clear();
	//F(i,1,n) F(S,0,(1<<n)-1) dp[i][S] = tmp[i][S] = -1e9;
}
void work(){
	init();
	cin >> n >> m;
	F(i,2,n){
		int x; cin >> x;
		go[x].pb(i);
	}
	dl(1);
	cout << ans << "\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int _; cin >> _;
	while (_--) work();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
