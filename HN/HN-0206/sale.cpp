#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[5050];
int f=0;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==a[i-1])f=1;
		}
		sort(a+1,a+n+1);
		if(m==n*2-1){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=998244353;
			}
			cout<<ans-1;
		}
		if(f==0){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=998244353;
			}
			cout<<ans;			
		}
	}
	return 0;
}
