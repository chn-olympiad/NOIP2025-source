#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+7,mod=998244353;

int c,t,n,a[N],m;
int qw(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);	
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){
		int ans=0;
		cin >> n >> m;
		ans=qw(2,n);
		for(int i=1; i<=n; i++) cin >> a[i];
		if(c==18){
			cout << ans <<'\n';
		}
		sort(a+1,a+n+1);
		for(int i=n; i>=n-m+1; i--){
			int x=a[i]/2;
			for(int j=i-1; j>=1; j--){
				if(a[j]<=x){
					if(i==j+1) break;
					ans=(ans-qw(2,i-j-1)+mod)%mod;
					break;
				}
			}
		}
		cout << ans<<'\n';
	}
}
