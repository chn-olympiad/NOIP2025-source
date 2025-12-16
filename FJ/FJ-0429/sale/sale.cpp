#include <bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int c,T,n,m,tot,f[N];double g[N];
bool cmp(int a,int b){
	return a>b;
}
long long ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>f[i];tot+=f[i];g[i]=double(f[i]/2);
		}
		if(m==2){
			sort(f+1,f+n+1,cmp);
			for(int i=1;i<=n;i++)
				if(i==1&&f[1]*2>=tot)
					for(int j=1;j<=n-1;j++)ans+=n*2%998244353;
			cout<<ans<<"\n";
		}
		else if(n<=10){
		 	 
		}
		else if(f[1]==f[n]){
			long long x=1;
			for(int j=1;j<=n;j++)x=x*2%99824435;
			cout<<x<<endl;
		}
		else {
			long long x=1;
			for(int j=1;j<=n;j++)x=x*2%99824435;
			cout<<x<<endl;
		}
	}
	return 0;
}
