#include <bits/stdc++.h>
using namespace std;
#define x first
#define y second
#define int long long
#define eb empalce_back
#define LYT ios::sync_with_stdio(0),cin.tie(0)
#define ddd cout<<"Ddd\n";
const int N = 1e5 + 10;
int n,m;
pair <int,int> f[N];
pair <int,int> a[N]; 
void solve(){
	map <int,int> mp;
	for(int i = 1;i <= n;i++){
		for(int j = a[i].x;j <= m;j++){
			mp[j] = max(mp[j],mp[j - a[i].x] + 1);
		}
	}
	int ans = 0;
	for(int i = 1;i <= m;i++){
		ans = max(ans,mp[i]);
	}
	cout << ans;
} 
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin >> n >> m;
	bool b = 0; 
	for(int i = 1;i <= n;i++){
		cin >> a[i].x >> a[i].y;
		if(a[i].x != a[i].y) b = 1;
	}
	if(!b){
		solve();
		return 0;
	}
	for(int i = 1;i <= n;i++){
		for(int j = 0;j <= m;j++){
			if(j - a[i].x >= 0){
				if(((f[j-a[i].x].y >> (i-1)) & 1) == 0 && j - a[i].x >= 0){				
					if(f[j-a[i].x].x+1>f[j].x || (f[j-a[i].x].x + 1 == f[j].x && a[i].x > a[i].y)){
						f[j].y = f[j-a[i].x].y ^ (1LL << (i-1)); 
						f[j].x = f[j-a[i].x].x+1;
					}		
				}
			}
			if(j - a[i].y >= 0){
				if(((f[j-a[i].y].y >> (i-1)) & 1) == 1){
					if(f[j-a[i].y].x+1>f[j].x || (f[j-a[i].y].x + 1 == f[j].x && a[i].y > a[i].x)){
						f[j].y = f[j-a[i].y].y ^ (1LL << (i-1)); 
						f[j].x = f[j-a[i].y].x+1;
					}
				} 
			}
		}
	}
	int ans = 0;
	for(int i = 1;i <= m;i++){
		ans = max(ans,f[i].x);
	}
	cout << ans;
	return 0;
} 
/*
3 15
1 7
2 3
3 1

2 10
4 1
3 3

2 10
1 2
11 11
*/
