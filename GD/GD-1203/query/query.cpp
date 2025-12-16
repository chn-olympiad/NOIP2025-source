#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
using ull=unsigned long long;
using ll=long long;
int n,q,L,R,a[N],s[N];
void solve(){
	ull ans=0;
	for (int i=1;i<=n;i++){
		ll maxn=-1e9;
		for (int j=i;j>=1;j--){
			for (int k=i;k<=n;k++){
				if (k-j+1<L)continue;
				if (k-j+1>R){
					break;
				}
				maxn=max(maxn,1ll*s[k]-s[j-1]);
			}
			if (i-j+1>R)break;
		}
		ull x=maxn*i;
		ans^=x;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		solve();
	}
	return 0;
} 
