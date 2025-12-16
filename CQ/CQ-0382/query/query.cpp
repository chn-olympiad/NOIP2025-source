#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,Q;
const int maxn = 5e4 + 10;
ll a[maxn];
ll s[maxn];
ll f[maxn][30];
int Logn[maxn];
ll k[maxn];
//
ll Query(int l,int r){
	if(l > r) return 0;
	int k = Logn[r-l+1];
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i] = s[i-1] + a[i];
	Logn[1] = 0;
	for(int i=2;i<=n;i++) Logn[i] = Logn[i/2] + 1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=25;j++){
			f[i][j] = -1e18;
		}
	}
	for(int i=n;i>=1;i--){
		f[i][0] = s[i];
		for(int j=1;j<=25;j++){
			if(i+(1<<j)-1 > n) break;
			f[i][j] = max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		}
	}
//	for(int i=1;i<=n;i++){
//		for(int j=0;j<=25;j++){
//			if(i+(1<<j)-1 > n) break;
//			cout<<i<<' '<<i+(1<<j)-1<<' '<<f[i][j]<<'\n';
//		}
//	}
//	cout<<Query(3,3)<<'\n';
	cin>>Q;
	while(Q--){
		for(int i=1;i<=n;i++) k[i] = -1e18;
		int l,r;
		cin>>l>>r;
		if(n <= 3000){
			for(int i=1;i<=n;i++){
				for(int j=max(1,i-r+1);j<=i;j++){
					k[i] = max(k[i],Query(min(n,max(i,j+l-1)),max(i,min(j+r-1,n))) - s[j-1]);
				}
			}
			unsigned ll ans = 0;
			for(int i=1;i<=n;i++) ans ^= (unsigned ll)(k[i]*i);
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}
