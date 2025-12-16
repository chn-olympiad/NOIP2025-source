#include <bits/stdc++.h>
using namespace std;
const long long maxn = 8e3+9;
const long long INF = 1e9+9;
long long n,m,a[maxn],ans,k,fa[maxn];

void solve(){
	ans = 0;
	cin>>n>>m;
	for(int i = 1;i<n;i++) a[fa[i]] = 0;
	for(int i = 1;i<n;i++) cin>>fa[i];
	for(int i = 1;i<n;i++) a[fa[i]]++;
	//for(int i = 1;i<n;i++) cout<<a[i]<<" ";
	for(int i = 2;i<=n;i++){
		if(fa[i-1] == 1){
			if(!a[i]) ans+=1;
			else ans+=a[i]+2;
			k = max(k,a[i]);
		}
	}
	ans+=k+2;
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long t;
	cin>>t;
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
