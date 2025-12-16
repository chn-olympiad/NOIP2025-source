#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e5+9;
const long long INF = 1e18+9;
long long n,m,k1 = INF,k2 = INF,k,ans,a[maxn][2],b[maxn],s[maxn],f[maxn];

void solve(){
	cin>>n>>m;
	for(int i = 1;i<=n;i++) cin>>a[i][0]>>a[i][1];
	for(int i = 1;i<=n;i++)
		if(k1>a[i][0]+a[i][1] ||(k1 == a[i][0]+a[i][1] && k2>a[i][0])){
			k1 = a[i][0]+a[i][1];
			k2 = a[i][0];
			k = i;
			b[i] = INF;
		}
	for(int i = 1;i<=n;i++)
		if(i!=k) b[i] = a[i][0];
	sort(b+1,b+n+1);
	for(int i = 1;i<=n;i++) s[i] = s[i-1]+b[i];
	for(int i = 0;i<n;i++)
		f[i] = (m-s[i])/k1*2+i+((m-s[i])%k1)/k2;
	//for(int i = 0;i<n;i++) cout<<f[i]<<endl;
	for(int i = 0;i<n;i++) ans = max(ans,f[i]);
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
