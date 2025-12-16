#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <vector>
#include <cstring>
using namespace std;

typedef long long ll; 

const ll inf=1e9;  

ll rdint(){
	ll f=1, x=0;
	char c=getchar();
	while (c != '-' && (c < '0' || c > '9')) c=getchar();
	if (c=='-') {
		f=-1;
		c=getchar(); 
	}
	while ('0' <= c && c <= '9') {
		x *= 10;
		x += c-'0'; 
		c=getchar(); 
	}
	return f*x; 
}

const int maxn=14; 
vector<int> mp[maxn]; 
int sz[maxn]; 

int dp[maxn][1<<13]; 
int tmp[1<<13]; 
vector<int> b[20]; 
int n; 

void mx(int &x, int y){
	x=max(x, y); 
}

int lowbit(int x) {
	return x&-x; 
}
int bitcnt(int x){
	int cnt=0;
	while (x){
		x-=lowbit(x);
		cnt++; 
	}
	return cnt; 
}

unordered_map<int, int> rk; 


void dfs(int x) {
	sz[x] = 1; 
	for (int i=0; i<n; i++) {
		dp[x][(1<<i)] = 0; 
	}
	for (auto it: mp[x]) {
		dfs(it); 
		sz[x] += sz[it]; 
		for (auto o: b[sz[x]]) { 
			tmp[o]=-inf; 
			if (o >= (1<<n)) break; 
		}
		for (auto i: b[sz[x]]) {
			if (i >= (1<<n)) break; 
			for (auto j: b[sz[it]]) {
				if (j >= (1<<n)) break; 
				mx(tmp[i|j], dp[x][i]+dp[it][j]); 
			}
		}
		for (auto i:b[sz[x]]) {
			if (i >= (1<<n)) break; 
			dp[x][i] = tmp[i]; 
		}
	}
	int maxim=0;
	for (int i=0; i<(1<<n); i++) {
		dp[x][i] += rk[lowbit(i+1)]; 
		mx(maxim, dp[x][i]); 
	}
}

void solve() {
	memset(dp, -0x3f, sizeof dp); 
	
	n=rdint();
	for (int i=1; i<=n; i++) mp[i].clear();  
	int m=rdint();  
	for (int i=1; i<=n-1; i++) {
		int f=rdint(); 
		mp[f].push_back(i+1); 
	}
	dfs(1); 
	int ans=0; 
	for (int i=0; i<(1<<n); i++) ans=max(ans, dp[1][i]);
	cout << ans << '\n'; 
}


int main() {
	freopen("tree.in", "r", stdin); 
	freopen("tree.out", "w", stdout); 
//	
	for (int i=0; i<(1<<14); i++) {
		int x=bitcnt(i); 
		for (int j=x; j<=14; j++) {
			b[j].push_back(i);
		}
	}
	int v=1;
	for (int i=1; i<=15; i++) {
		rk[v] = i-1;
		v *= 2; 
	}
	
	ll t=rdint();
	while (t--) 
		solve(); 
	
	return 0; 
}

//#include <iostream>
//#include <algorithm>
//#include <unordered_map>
//#include <vector>
//#include <cstring>
//using namespace std;
//
//typedef long long ll; 
//
//const ll inf=1e9;  
//
//ll rdint(){
//	ll f=1, x=0;
//	char c=getchar();
//	while (c != '-' && (c < '0' || c > '9')) c=getchar();
//	if (c=='-') {
//		f=-1;
//		c=getchar(); 
//	}
//	while ('0' <= c && c <= '9') {
//		x *= 10;
//		x += c-'0'; 
//		c=getchar(); 
//	}
//	return f*x; 
//}
//
//const int maxn=14; 
//vector<int> mp[maxn]; 
//int sz[maxn]; 
//
//int dp[maxn][1<<13]; 
//int tmp[1<<13]; 
//vector<int> b[20]; 
//int n; 
//
//void mx(int &x, int y){
//	x=max(x, y); 
//}
//
//int lowbit(int x) {
//	return x&-x; 
//}
//int bitcnt(int x){
//	int cnt=0;
//	while (x){
//		x-=lowbit(x);
//		cnt++; 
//	}
//	return cnt; 
//}
//
//unordered_map<int, int> rk; 
//
//
//void dfs(int x) {
//	sz[x] = 1; 
//	for (int i=0; i<n; i++) {
//		dp[x][(1<<i)] = 0; 
//	}
//	for (auto it: mp[x]) {
//		dfs(it); 
//		sz[x] += sz[it]; 
//		for (auto o: b[sz[x]]) { 
//			tmp[o]=-inf; 
//			if (o >= (1<<n)) break; 
//			cout << o << endl; 
//		}
//		for (auto i: b[sz[x]]) {
//			if (i >= (1<<n)) break; 
//			for (auto j: b[sz[it]]) {
//				if (j >= (1<<n)) break; 
//				mx(tmp[i|j], dp[x][i]+dp[it][j]); 
//			}
//		}
//		cout << it << endl; 
//		for (auto i:b[sz[x]]) {
//			dp[x][i] = tmp[i]; 
//		}
//	}
//	int maxim=0;
//	for (int i=0; i<(1<<n); i++) {
//		dp[x][i] += rk[lowbit(i+1)]; 
//		mx(maxim, dp[x][i]); 
//	}
//}
//
//void solve() {
//	memset(dp, -0x3f, sizeof dp); 
//	
//	n=rdint();
//	int m=rdint();  
//	for (int i=1; i<=n-1; i++) {
//		int f=rdint(); 
//		mp[f].push_back(i+1); 
//	}
//	dfs(1); 
//	int ans=0; 
//	for (int i=0; i<(1<<n); i++) ans=max(ans, dp[1][i]);
//	cout << ans << '\n'; 
//}
//
//
//int main() {
////	freopen("tree.in", "r", stdin); 
////	freopen("tree.out", "w", stdout); 
////	
//	for (int i=0; i<(1<<14); i++) {
//		int x=bitcnt(i); 
//		for (int j=x; j<=14; j++) {
//			b[j].push_back(i);
//		}
//	}
//	int v=1;
//	for (int i=1; i<=15; i++) {
//		rk[v] = i-1;
//		v *= 2; 
//	}
//	
////	ll t=rdint();
////	while (t--) 
//		solve(); 
//	
//	return 0; 
//}


