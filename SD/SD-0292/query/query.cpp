#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int MAXN = 5e4 + 4;
int n,a[MAXN];
ull P = 1;
ll sum[MAXN];
ll tt[MAXN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	int q;
	cin >> q;
	while(q--){
		for(int i = 1; i <= n; i++){
			tt[i] = -1e18;
		}
		int L,R;
		cin >> L >> R;
		ull ans = 0;
		for(int l = 1; l <= n; l++){
			for(int r = l; r <= n; r++){
				if(r - l + 1 < L || r - l + 1 > R){
					continue;
				}
				ll temp = sum[r] - sum[l - 1];
				for(int k = l; k <= r; k++){
					tt[k] = max(tt[k],temp);
				}
			}
		}
		for(int i = 1; i <= n; i++){
			ans ^= (i * tt[i]);
		}
		cout << ans << "\n";
	} 
	return 0;
} 
