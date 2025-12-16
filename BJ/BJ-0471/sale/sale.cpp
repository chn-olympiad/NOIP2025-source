#include <bits/stdc++.h>
using namespace std;
long long a[5050];
bool cmp(long long a,long long b){
	return a>b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		bool p=1;
		for(int xs=1;xs<=n;xs++){
			scanf("%lld",&a[xs]);
			if(a[xs]!=a[1])p=0;
		}
		sort(a+1,a+1+n,cmp);
		long long ans=1;
		if(n==1){
			cout<<2<<endl;
		}else if(m==2*n-1||p){
			for(int xs=1;xs<=n;xs++){
				ans*=2;
				ans%=998244353;
			}
			cout<<ans<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
