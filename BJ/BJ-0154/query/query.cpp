#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e4+9;
const int INF = 1e9+9;
const int mod = (1<<64);
long long n,q,a[maxn],ans[maxn],s[maxn],res;

void solve(){
	cin>>n;
	for(int i = 1;i<=n;i++) cin>>a[i];
	for(int i = 1;i<=n;i++) s[i] = s[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i = 1;i<=n;i++) ans[i] = -1e9;
		for(int i = 1;i<=n;i++)
			for(int j = max(l,i);j<=i+l-1;j++)
				ans[i] = max(ans[i],s[j]-s[j-l]);
		for(long long i = 1;i<=n;i++){
			res+=(i*ans[i]%mod);
		}
		cout<<res;
		
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
