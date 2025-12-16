#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int a[10005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c>=7&&c<=9||c>=14&&c<=15){
		while(t--){
			int n,m;
			cin>>n>>m;
			long long ans=1LL;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				ans=(ans%mod*2)%mod;
			}
			sort(a+1,a+1+n);
			int maxx=a[n];
			vector<int>b,c;
			c.push_back(0);			
			for(int i=1;i<n;i++){
				if(a[i]*2<maxx) c.push_back(i);
				if(a[i]*2>=maxx) b.push_back(i);
			}
			for(auto it:b){
				for(auto it2:c){
					if(a[it]+a[it2]<maxx) ans--;
				}
			}
			cout<<ans<<endl;
		}
	}
	if(c==18){
		while(t--){
			int n,m;
			cin>>n>>m;
			long long ans=1LL;
			for(int i=1;i<=n;i++) {
				cin>>a[i];
				ans=(ans%mod*2)%mod;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
