#include<bits/stdc++.h>
#define int __int128
using namespace std;
const int N = 1e6+10;
const int MOD = ((__int128)1 << 64);
long long n,q,st[N],top;
int f[N];
long long a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i = 1;i<=n;i++)
		cin>>a[i],f[i] = f[i-1] + a[i];
	cin>>q;
	while(q--){
		long long L; cin>>L;
		long long R; cin>>R;
		int ans = 0;
		for(int i = 1;i<=n;i++){
			int now = -1e18;
			for(int len = L;len<=R;len++){	
				for(int l = i - len + 1;l<=i;l++){
					int r = l + len - 1;
					if(l < 1 || r < 1 || l > n || r > n) continue;
					now = max(now,f[r] - f[l-1]);
				}
			}
			int res = i * now % MOD;
			if(res < 0) res += MOD;
			ans ^= res; 
		}
		if(ans == 0) cout<<0<<endl;
		else{
			top = 0;
			while(ans != 0) st[++top] = ans % 10,ans /= 10;
			for(int i = top;i>=1;i--)
				cout<<st[i];
			cout<<endl;
		}
	}
	return 0;
}
