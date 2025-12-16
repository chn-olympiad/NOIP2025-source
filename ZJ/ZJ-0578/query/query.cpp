#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 5e4 + 7;
ll a[maxn], sum[maxn], dis[maxn];

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n; cin >> n;
	for(int i = 1; i <= n; ++i){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	int q; cin >> q;
	while(q--){
		int l, r; cin >> l >> r;
		if(l == r){
			for(int i = l; i <= n; ++i){
				dis[i] = sum[i] - sum[i - l];
			}
			for(int i = 1; i <= n; ++i){
				for(int j = max(1, i - l); ++j){
					
				}
			}
		}
	}
	
	return 0;
}
