#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;b>>=1;
	}return ans;
}
int a[10010],n,m;
bool cmp(int x,int y){
	return x>y;
}
signed main(){
  	freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}if(m==2){
			sort(a+1,a+n+1,cmp);
			int ans=ksm(2,n);
			for(int i=2;i<=n;i++){
				if(a[i]<=a[1]/2)break;
				for(int j=n;j>=i;j--){
					if(a[j]+a[i]>=a[1])break;
					ans=(ans-ksm(2,n-j)+mod)%mod;
				}
				ans=(ans-1+mod)%mod;
			}
			cout<<ans<<"\n";
		}else if(m==2*n-1){
			cout<<ksm(2,n)<<"\n";
		}else if(m==2*n-2){
			cout<<ksm(2,n)<<"\n";
		}
	}
	return 0;
}

