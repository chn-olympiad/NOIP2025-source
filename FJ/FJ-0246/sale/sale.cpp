#include <bits/stdc++.h>
using namespace std;
int a[5005],flag;
long long ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		flag=0;ans=0;
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i>1) flag=1;
		}
		if(flag==0){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=998244353;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
