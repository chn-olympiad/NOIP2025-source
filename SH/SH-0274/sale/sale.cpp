#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005],cnt;
unsigned long long ans=1;
bool check=1;
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			a[0]=a[1];
			if(a[i]!=a[i-1]) check=0;
		}
		if(check) {
			if(n>=m) {
				for(int i=n-m+1; i<=n; i++) {
					ans*=i;
					ans=ans%998244353;
				}
				for(int i=1; i<=m; i++) ans/=i;
			}
		}
		if(m==2) {
			sort(a+1,a+n+1);
			if(a[n]==a[n-1]) {
				for(int i=n; i>=1; i--) {
					if(a[i]==a[n]) cnt++;
					else break;
				}
				ans=cnt*(cnt-1)/2;
			}
			if(a[n]!=a[n-1]){
				for(int i=n-1; i>=1; i--) {
					if(a[i]==a[n-1]) cnt++;
					else break;
				}
				ans=cnt;
			}
		}
		cout<<ans<<endl;;
		ans=1;
		memset(a,0,sizeof(0));
	}
	return 0;
}
