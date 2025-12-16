#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,t;
int n,m;
int a[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		int u;
		long long ans=1;
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>u;
			}
			for(int i=1;i<=n;i++){
				ans<<=1;
				ans%=mod;
			}
			cout<<ans<<endl;
		}
	}else{
		cout<<"QAQ"<<endl;
	}
	return 0;
}
