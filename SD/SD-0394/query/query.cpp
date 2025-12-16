#include<bits/stdc++.h>

using namespace std;

#define ll long long 
#define ull unsigned long long 
#define sdn cout
const int N = 1e5 + 10;
const __int128 MOD = 1<<64; 
int n,a[N],q;
ll sm[N];
ll ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i <= n;i ++){
		cin>>a[i];
		sm[i] = sm[i-1] + a[i]; 
	}
	cin>>q;
	ll lst;
	while(q--){
		int l,r;cin>>l>>r;ans = 0;
		for(int i = 1;i <= n;i ++){
			ll mx = 0;
			for(int j = 1;j <= i;j ++){
				for(int k = i;k <= n;k ++){
					if(k-j+1 <= r && k-j+1 >= l){
						mx = max(mx,sm[k]-sm[j-1]);
					}
				}
			}
			mx = mx*i;
			ans ^= mx;
		}
		sdn<<ans<<endl;
	}
	return 0;
}
