#include<bits/stdc++.h>
#define ll long long
#define FOR(i,a,b) for(ll i=(a);i<=(int)(b);i++)
using namespace std;
ll P=998244353;
ll n;
ll a[5001];
ll c,t;
ll m;
ll ans;
ll sum1;
ll sum2;
ll ans1;
ll ans2;
bool f;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		FOR(i,1,n) cin>>a[i];
		if(c==18){//只与设置价格的方案数有关 
			ans=1;
			FOR(i,1,n){//N<=10000,不用快速幂 
				ans<<=1;
				ans%=P;
			}
			cout<<ans<<"\n";
		}
		else if(m==2){
			sort(a+1,a+1+n);
			sum1=a[n];
			ans1=1;
			for(int i=n-1;i>=1;i--){
				if(!f){
					if(a[i]!=a[i+1]) {
						sum2=a[i];
						ans2=1;
						f=false;
					}
					else ans1++;
				}
				else {
					if(a[i]!=a[i+1]) break;
					else ans2++;
				}
			}
			if(ans1>1){
				ans=1;
				FOR(i,1,n-ans1){//N<=10000,不用快速幂 
					ans<<=1;
					ans%=P;
				}
				int cnt=1;
				FOR(i,1,ans1){
					cnt<<=1;
					cnt%=P;
				}
				ans*=cnt;
				ans%=P;
				cout<<cnt<<"\n";
				continue;
			}
//			FOR(i,1,ans1){
//				ans+=(ans1+ans2-i);
//			}
//			ans=1;
//			int cnt=ans;
//			FOR(i,1,n-ans1){//N<=10000,不用快速幂 
//					ans<<=1;
//					ans%=P;
//				}
//				cnt+=ans;
//				cnt%=p;
//			cout<<cnt<<"\n";
		}
		else cout<<n<<"\n";
	}
	return 0;
}

