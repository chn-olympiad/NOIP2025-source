#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e4+10,mod=998244353;
int a[MAXN];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T,n,m;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		int flag=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1])flag=0;
		}
		if(flag==1){
			int t=min(abs(n-m),n);
			int ans=1;
			for(int i=1;i<=t;i++){
				ans=ans*2%mod;
			}	
			cout<<ans<<endl;
		}
	}
}