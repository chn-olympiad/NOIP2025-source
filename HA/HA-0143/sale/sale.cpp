#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
int c,t;
int n,m;
int a[5005];
int cnt;
int ans;
const int Mod=998244353;
ll quickpow(int a,int b,int m) {
	ll res=1,x=a;
	while(b>0) {
		if(b&1) {
			res=res*x%m;
		}
		x=x*x%m;
		b=b>>1;
	}
	return res;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cnt=0;
		scanf("%d%d",&n,&m);
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		for(int i=n; i>1; i--) {
			if(a[i]>a[i-1]+a[i-2]) {
				cnt++;
			}
		}
		ans=quickpow(2,n,Mod)-cnt;
		if(ans<0) {
			ans=ans+Mod;
		}
		cout<<ans<<endl;

	}


	return 0;
}
